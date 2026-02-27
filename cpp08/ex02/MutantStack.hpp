/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   MutantStack.hpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cacorrea <cacorrea@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/13 11:59:09 by cacorrea          #+#    #+#             */
/*   Updated: 2026/02/27 12:29:35 by cacorrea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef MUTANTSTACK_HPP
# define MUTANTSTACK_HPP

# include <stack>
# include <iostream>

template <typename T>
class MutantStack : public std::stack<T>
{
	public:
		// Canonical form
		MutantStack();
		MutantStack(const MutantStack& other);
		MutantStack& operator=(const MutantStack& other);
		~MutantStack();

		// Iterator typedefs 
		//si scrive typename per dire al compilatore che iterator e un type e non una variabile
		typedef typename std::stack<T>::container_type::iterator iterator;
		typedef typename std::stack<T>::container_type::reverse_iterator reverse_iterator;

		// Iterators
		iterator begin();
		iterator end();
		reverse_iterator rbegin();
		reverse_iterator rend();
};

#include "MutantStack.tpp"

#endif

/* {
	private:
		value_type;
		container_type;
		size_type;
	public:
		MutantStack();
		~MutantStack();
		empty; size; top; push; emplace; pop; swap;
};

MutantStack::MutantStack()
{
}

MutantStack::~MutantStack()
{
}


#endif
 */