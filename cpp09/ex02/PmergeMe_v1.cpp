/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PmergeMe_v1.cpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cacorrea <cacorrea@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/17 12:44:02 by cacorrea          #+#    #+#             */
/*   Updated: 2026/03/24 17:19:27 by cacorrea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PmergeMe.hpp"

void	PmergeMe::makePairs(const std::vector<int>& v, std::vector<PmergeMe::Node>& pairs)
{
	Node				nd;
	
	for (size_t i = 0; i + 1 < v.size(); i += 2)//controlla che ci siano 2 e incrementa 2 alla volta
	{
		if (v[i] > v[i + 1])
		{
			nd.big = v[i];
			nd.small = v[i + 1];
		}
		else
		{
			nd.big = v[i + 1];
			nd.small = v[i];
		}
		nd.index = i / 2;
		pairs.push_back(nd);
	}
	
}

void	PmergeMe::solve(std::vector<PmergeMe::Node>& pairs)
{
	std::vector<Node> a;
	
	//base case
	if (pairs.size() <= 1)
		return ;
	Node				n;
	
	for (size_t i = 0; i + 1 < pairs.size(); i += 2)//controlla che ci siano 2 e incrementa 2 alla volta
	{
		if (pairs[i].big > pairs[i + 1].big)
		{
			n.big = pairs[i].big;
			n.small = pairs[i + 1].big;
		}
		else
		{
			n.big = pairs[i + 1].big;
			n.small = pairs[i].big;
		}
		n.index = i / 2;
		a.push_back(n);
	}
	solve(a);
}

std::vector<size_t>	PmergeMe::Jacobsthal(size_t size)
{
	std::vector<size_t>	jacob;
	
	if (size < 3)
		return (jacob);
	jacob.push_back(3);
	jacob.push_back(5);
	while (jacob.back() < size)
	{
		jacob.push_back(jacob.back() + 2 * jacob[jacob.size() - 2]);
	}
	return (jacob);
}

void		PmergeMe::setIndex(std::vector<PmergeMe::Node>& pairs, size_t first)
{
	for (size_t i = first; i < pairs.size(); i++)
		pairs[i].index++;
}


void	PmergeMe::sortVector(std::vector<int>& v)
{
	std::vector<Node> 				pairs;
	std::vector<size_t>				jacob;
	std::vector<int>				mainChain;
	std::vector<int>::iterator		it;
	std::vector<size_t>::iterator	Jit;
	int								orphan = -1;

	//base case
	if (v.size() < 2)
		return ;
	//se gli elementi di v sono dispari, salvo il valore dell'ultimo elemento nella var orphan
	if (v.size() % 2 != 0)
		orphan = v.back();
	makePairs(v, pairs);
	if (v.size() == 2)
		return ;
	solve(pairs);
	mainChain.push_back(pairs[0].small);
	for (size_t i = 0; i < pairs.size(); i++)
		mainChain.push_back(pairs[i].big);
	setIndex(pairs, 1);
	jacob = Jacobsthal(pairs.size());
	size_t lastJacob = 1;
	for (Jit = jacob.begin(); Jit != jacob.end(); ++Jit)
	{
		size_t currentJacob = *Jit;
		if (*Jit > pairs.size())
			currentJacob = pairs.size();
		for (size_t i = currentJacob; i > lastJacob; --i)
		{
			int	value = pairs[i - 1].small;
			size_t j = pairs[i - 1].index;
			it = std::lower_bound(mainChain.begin(), mainChain.begin() + j, value);
			mainChain.insert(it, value);
			setIndex(pairs, it - mainChain.begin());
		}
		lastJacob = currentJacob;
	}
	if (orphan != -1)
		it = std::lower_bound(mainChain.begin(), mainChain.end(), orphan);
	v = mainChain;
}



void	PmergeMe::sortDeque(std::deque<int>& d)
{
	
}
