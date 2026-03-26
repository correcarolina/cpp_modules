/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PmergeMe.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cacorrea <cacorrea@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/17 12:44:02 by cacorrea          #+#    #+#             */
/*   Updated: 2026/03/26 13:58:01 by cacorrea         ###   ########.fr       */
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
		nd.pos = i / 2;
		pairs.push_back(nd);
	}
}

std::vector<size_t>	PmergeMe::Jacobsthal(size_t size)
{
	std::vector<size_t>	jacob;
	
	jacob.push_back(1);
	jacob.push_back(3);
	while (jacob.back() < size)
	{
		jacob.push_back(jacob.back() + 2 * jacob[jacob.size() - 2]);
	}
	return (jacob);
}

//set the node.pos to actual index of BIG in mainChain
void		PmergeMe::updatePos(std::vector<Node>& pairs, size_t first)
{
	for (size_t i = 0; i < pairs.size(); i++)
	{
		if (pairs[i].pos >= first)
			pairs[i].pos++;
	}
}

void	PmergeMe::reorderNodes(std::vector<Node>& pairs, const std::vector<int>& bigs)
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
	pairs = sortedPairs;
}

void	PmergeMe::populateMainChain(std::vector<int>& mainChain, std::vector<Node>& pairs)
{
	if (pairs.empty())
    	return ;
	mainChain.push_back(pairs[0].small);
	for (size_t i = 0; i < pairs.size(); i++)
		mainChain.push_back(pairs[i].big);
	for (size_t i = 0; i < pairs.size(); i ++)
		pairs[i].pos = i + 1;
}

void PmergeMe::jacobInsert(std::vector<int>& mainChain, std::vector<Node>& pairs, int orphan)
{
	std::vector<size_t> jacob = Jacobsthal(pairs.size());
	std::vector<int>::iterator it;

	if (pairs.size() < 2) {
		// nothing to insert
		if (orphan != -1) {
			it = std::lower_bound(mainChain.begin(), mainChain.end(), orphan);
			mainChain.insert(it, orphan);
		}
		return;
	}

	size_t lastJacob = 1;

	for (size_t idx = 0; idx < jacob.size(); ++idx)
	{
		size_t currentJacob = jacob[idx];
		if (currentJacob > pairs.size())
			currentJacob = pairs.size();

		for (size_t i = currentJacob; i > lastJacob; --i)
		{
			int value = pairs[i - 1].small;
			size_t insertPos = pairs[i - 1].pos;
			it = std::lower_bound(mainChain.begin(), mainChain.begin() + insertPos, value);
			size_t idx2 = it - mainChain.begin();
			mainChain.insert(it, value);
			updatePos(pairs, idx2);
		}
		lastJacob = currentJacob;
	}

	if (orphan != -1)
	{
		it = std::lower_bound(mainChain.begin(), mainChain.end(), orphan);
		mainChain.insert(it, orphan);
	}
}


void	PmergeMe::sortVector(std::vector<int>& v)
{
	std::vector<Node>	pairs;
	std::vector<int>	mainChain;
	std::vector<int>	bigs;
	int					orphan = -1;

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
	for (size_t i = 0; i < pairs.size(); i ++)
		bigs.push_back(pairs[i].big);
	sortVector(bigs);
	reorderNodes(pairs, bigs);
	populateMainChain(mainChain, pairs);
	jacobInsert(mainChain, pairs, orphan);
	v = mainChain;
}



/* void	PmergeMe::sortDeque(std::deque<int>& d)
{
	
} */
