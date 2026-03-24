/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PmergeMe.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cacorrea <cacorrea@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/17 12:43:54 by cacorrea          #+#    #+#             */
/*   Updated: 2026/03/24 20:13:38 by cacorrea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <string>
#include <sstream>
#include <vector>
#include <deque>

class PmergeMe
{
	public:
		static void sortVector(std::vector<int>& v);
		static void sortDeque(std::deque<int>& d);
		
	private:
		struct Node
		{
			int		big;
			int		small;
			size_t	index;
		};
	static void	makePairs(const std::vector<int>& v, std::vector<Node>& nd);
	static void	solve(std::vector<Node>& pairs);
	static std::vector<size_t>	Jacobsthal(size_t size);
	static void	setIndex(std::vector<Node>& pairs, size_t first);
	static void	reorderNodes(std::vector<PmergeMe::Node>& pairs, std::vector<int> bigs);
};

//static here means that belongs to the class itself, not to an instance (object), 
//you can use it like PmergeMe::sortVectror(v); don't need to create the object

/* parse input → store in a temporary array (or vector)
for each container:
start timer
→ copy data into vector
→ sortVector
end timer */