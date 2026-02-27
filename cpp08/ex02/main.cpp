/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cacorrea <cacorrea@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/13 13:19:17 by cacorrea          #+#    #+#             */
/*   Updated: 2026/02/27 12:32:26 by cacorrea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//subject's main

#include <list>
#include "MutantStack.hpp"

int main()
{
	std::cout << "Filling mutantStack..." << std::endl;
	MutantStack<int> mstack;
	std::cout << "push(5)" << std::endl;
	mstack.push(5);
	std::cout << "push(17)" << std::endl;
	mstack.push(17);
	std::cout << "printing top: " << mstack.top() << std::endl;
	std::cout << "removing the last inserted element: pop()" << std::endl;
	mstack.pop();
	std::cout << "printing size: " << mstack.size() << std::endl;
	std::cout << "push(3)" << std::endl;
	mstack.push(3);
	std::cout << "push(5)" << std::endl;
	mstack.push(5);
	std::cout << "push(737)" << std::endl;
	mstack.push(737);
	std::cout << "push(0)" << std::endl;
	mstack.push(0);
	MutantStack<int>::iterator it = mstack.begin();
	MutantStack<int>::iterator ite = mstack.end();
	++it;
	--it;
	std::cout << "printing the stack:" << std::endl;
	while (it != ite)
	{
		std::cout << *it << std::endl;
		++it;
	}
	MutantStack<int>::reverse_iterator rit = mstack.rbegin();
	MutantStack<int>::reverse_iterator rite = mstack.rend();
	std::cout << "use the reverse iterator to print the stack backwards:" << std::endl;
	while (rit != rite)
	{
		std::cout << *rit << std::endl;
		rit++;
	}
	std::cout << "copy mutantStack into a stack" << std::endl;
	std::stack<int> s(mstack);
	std::cout << "printing size: " << s.size() << std::endl;
	std::cout << "printing top: " << mstack.top() << std::endl;
	
	std::cout << "Now same exercise using a list..." << std::endl;

	std::list<int> liststack;

	liststack.push_back(5);
	liststack.push_back(17);

	std::cout << liststack.back() << std::endl;
	liststack.pop_back();

	std::cout << liststack.size() << std::endl;

	liststack.push_back(3);
	liststack.push_back(5);
	liststack.push_back(737);
	liststack.push_back(0);

	std::list<int>::iterator it_lst = liststack.begin();
	std::list<int>::iterator ite_lst = liststack.end();

	++it_lst;
	--it_lst;

	std::cout << "printing the list:" << std::endl;
	while (it_lst != ite_lst)
	{
		std::cout << *it_lst << std::endl;
		++it_lst;
	}

	return 0;
}


/* questo e lo stack:
0
737
5
3
5
begin = 5 il primo elemento che ho inserito, quello in fondo allo stack
end = 0 */

