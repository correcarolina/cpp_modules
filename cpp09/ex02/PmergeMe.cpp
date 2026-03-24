/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PmergeMe.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cacorrea <cacorrea@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/17 12:44:02 by cacorrea          #+#    #+#             */
/*   Updated: 2026/03/24 20:17:36 by cacorrea         ###   ########.fr       */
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

/* void	PmergeMe::solve(std::vector<PmergeMe::Node>& pairs)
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
}*/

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
	for (size_t i = 0; i < pairs.size(); i++)
	{
		if (pairs[i].index >= first)
			pairs[i].index++;
	}
}

void	PmergeMe::reorderNodes(std::vector<PmergeMe::Node>& pairs, std::vector<int> bigs)
{
	std::vector<Node> sortedPairs;
	std::vector<bool> used(pairs.size(), false);
	
	for (size_t i = 0; i < bigs.size(); i++)
	{
		for (size_t j = 0; j < pairs.size(); j++)
		{
			if (!used[j] && pairs[j].big == bigs[i])
			{
				sortedPairs.push_back(pairs[j]);
				used[j] = true;
				break;
			}
		}
	}
}

void	PmergeMe::sortVector(std::vector<int>& v)
{
	std::vector<Node> 				pairs;
	std::vector<size_t>				jacob;
	std::vector<int>				mainChain;
	std::vector<int>::iterator		it;
	std::vector<size_t>::iterator	Jit;
	int								orphan = -1;

	if (v.size() < 2)
		return ;
	if (v.size() == 2)
	{
		if (v[0] > v[1])
		std::swap(v[0], v[1]);
		return ;		
	}
	makePairs(v, pairs);
	if (v.size() % 2 != 0)
		orphan = v.back();

	std::vector<int> bigs;
	
	for (size_t i = 0; i < pairs.size(); i ++)
	{
		bigs.push_back(pairs[i].big);
	}

	sortVector(bigs);
	
	reorderNodes(pairs, bigs);
	
	//create mainChain
	mainChain.push_back(pairs[0].small);
	for (size_t i = 0; i < pairs.size(); i++)
	mainChain.push_back(pairs[i].big);
	for (size_t i = 0; i < pairs.size(); i ++)
		pairs[i].index = i;
	
	//insertion with Jacobstal sequence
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
			size_t inserPos = pairs[i - 1].index;
			it = std::lower_bound(mainChain.begin(), mainChain.begin() + inserPos, value);
			size_t idx = it - mainChain.begin();
			mainChain.insert(it, value);
			setIndex(pairs, idx);
		}
		lastJacob = currentJacob;
	}
	if (orphan != -1)
		it = std::lower_bound(mainChain.begin(), mainChain.end(), orphan);
		mainChain.insert(it, orphan);
	
	v = mainChain;
}



void	PmergeMe::sortDeque(std::deque<int>& d)
{
	
}
