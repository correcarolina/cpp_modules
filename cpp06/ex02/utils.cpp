/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cacorrea <cacorrea@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/14 12:54:29 by cacorrea          #+#    #+#             */
/*   Updated: 2026/01/14 15:14:13 by cacorrea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "utils.hpp"

Base	*generate(void)
{
	int	r = rand() % 3;

	switch (r)
	{
		case (0):
			std::cout << CYAN << "Generated: A" << RESET << std::endl; 
			return (new(A));
		case (1):
			std::cout << GREEN << "Generated: B" << RESET << std::endl; 
			return (new(B));
		case (2):
			std::cout << PURPLE << "Generated: C" << RESET << std::endl; 
			return (new(C));
		default:
			return (NULL);
	}
}

void	identify(Base* p)
{
	if (dynamic_cast<A*>(p))
		std::cout << "Identified type: " << CYAN << "A" << RESET << std::endl;
	else if (dynamic_cast<B*>(p))
		std::cout << "Identified type: " << GREEN << "B" << RESET << std::endl;
	else if (dynamic_cast<C*>(p))
		std::cout << "Identified type: " << PURPLE << "C" << RESET << std::endl;
	else
		std::cout << "Error in identify" << std::endl;
}

void	identify(Base& p)
{
	try
	{
		(void) dynamic_cast<A&>(p);
		std::cout << "Identified type (by reference): " << CYAN << "A" << RESET << std::endl;
		return;
	}
	catch(const std::exception& e){}
	try
	{
		(void) dynamic_cast<B&>(p);
		std::cout << "Identified type (by reference): " << GREEN << "B" << RESET << std::endl;
		return;
	}
	catch(const std::exception& e){}
	try
	{
		(void) dynamic_cast<C&>(p);
		std::cout << "Identified type (by reference): " << PURPLE << "C" << RESET << std::endl;
		return;
	}
	catch(const std::exception& e){}
	std::cout << "Error in identify (by reference)" << std::endl;
}