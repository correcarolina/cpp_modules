/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cacorrea <cacorrea@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/13 11:58:35 by cacorrea          #+#    #+#             */
/*   Updated: 2026/02/16 13:37:19 by cacorrea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Span.hpp"

int	main(void)
{
	Span	a(5);
	
	try
	{
		a.addNumber(4);
		a.addNumber(42);
		a.addNumber(-21);
		a.addNumber(6820);
		a.addNumber(1);
		//a.addNumber(11);
		
		std::cout << "Shortest Span: " << a.shortestSpan() << std::endl;
        std::cout << "Longest Span: " << a.longestSpan() << std::endl;
	}
	catch(const std::exception& e)
	{
		std::cerr << e.what() << '\n';
	}
	return (0);
}
