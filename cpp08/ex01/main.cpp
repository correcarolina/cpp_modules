/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cacorrea <cacorrea@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/13 11:58:35 by cacorrea          #+#    #+#             */
/*   Updated: 2026/03/02 13:39:56 by cacorrea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Span.hpp"
#include <ctime>
#include <list>

int	main(void)
{
	srand(time(NULL));
	int		j = 0;
	Span	a(5);
	
	std::cout << BLUE <<"Subject tests" << RESET << std::endl;
	try
	{
		a.addNumber(4);
		a.addNumber(42);
		a.addNumber(-21);
		a.addNumber(1000);
		a.addNumber(1);
		//a.addNumber(11);
		
		std::cout << "Shortest Span: " << a.shortestSpan() << std::endl;
        std::cout << "Longest Span: " << a.longestSpan() << std::endl;
	}
	catch(const std::exception& e)
	{
		std::cerr << e.what() << '\n';
	}

	std::cout << BLUE << "Other tests" << RESET << std::endl;
	
	Span	b(12000);

	for (int i = 0; i < 10000; i++)//i < 10 to see the efect of addRange
	{
		j = rand() % 10000;//numbers from 0 to 9999
		b.addNumber(j);
		//std::cout << j << std::endl;
	}
	std::cout << "Shortest Span: " << b.shortestSpan() << std::endl;
    std::cout << "Longest Span: " << b.longestSpan() << std::endl;

	std::vector<int>	v1;
	for(int i = 0; i < 10; i++)
		v1.push_back(rand() % 10000);
	
	std::cout << "Adding 10 numbers with addRange function" << std::endl;
	b.addRange(v1.begin(), v1.end());
	std::cout << "Shortest Span: " << b.shortestSpan() << std::endl;
    std::cout << "Longest Span: " << b.longestSpan() << std::endl;

	return (0);
}
