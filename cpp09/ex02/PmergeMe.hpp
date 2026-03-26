/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PmergeMe.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cacorrea <cacorrea@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/17 12:43:54 by cacorrea          #+#    #+#             */
/*   Updated: 2026/03/26 12:44:32 by cacorrea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <string>
#include <sstream>
#include <vector>
#include <deque>

#define BLUE   "\033[0;94m"
#define GREEN  "\033[0;92m"
#define RESET  "\033[0m"

class PmergeMe
{
	public:
		static void sortVector(std::vector<int>& v);
	//	static void sortDeque(std::deque<int>& d);
		
	private:
		struct Node
		{
			int		big;
			int		small;
			size_t	pos;
		};
	static void	makePairs(const std::vector<int>& v, std::vector<Node>& pairs);
	static std::vector<size_t>	Jacobsthal(size_t size);
	static void	updatePos(std::vector<Node>& pairs, size_t first);
	static void	reorderNodes(std::vector<Node>& pairs, const std::vector<int>& bigs);
	static void	jacobInsert(std::vector<int>& mainChain, std::vector<Node>& pairs, int orphan);
	static void	populateMainChain(std::vector<int>& mainChain, std::vector<Node>& pairs);
};

//static here means that belongs to the class itself, not to an instance (object), 
//you can use it like PmergeMe::sortVectror(v); don't need to create the object

/* parse input → store in a temporary array (or vector)
for each container:
start timer
→ copy data into vector
→ sortVector
end timer */