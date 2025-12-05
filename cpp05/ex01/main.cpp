/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cacorrea <cacorrea@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/02 12:56:56 by cacorrea          #+#    #+#             */
/*   Updated: 2025/12/05 20:03:51 by cacorrea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"

int	main(void)
{
	Bureaucrat	luigi("Luigi", 150);
	Bureaucrat	mario("Mario", 3);
	Form 		a1("a42", 4, 2);
	Form 		a2("b21", 4, 2);
	
	std::cout << mario << " is strong!" << std::endl;
	std::cout << luigi << " is weak!" << std::endl;
	std::cout << "incrementing Mario ..." << std::endl;
	mario.incrementGrade();
	std::cout << mario << std::endl;
	std::cout << a1 << std::endl;
	std::cout << a2 << std::endl;
	
	try
	{
		std::cout << "creating Toad ..." << std::endl;
		Bureaucrat	toad("Toad", 1);
		std::cout << toad << std::endl;
		std::cout << "decrementing Toad ..." << std::endl;
		toad.decrementGrade();
		std::cout << toad << std::endl;
		mario.signForm(a1);
		std::cout << a1 << std::endl;
		mario.signForm(a1);
		luigi.signForm(a2);
		// std::cout << "creating Peach ..." << std::endl;
		// Bureaucrat	peach("Peach", 0);
		// std::cout << peach << std::endl;
		// std::cout << "decrementing Luigi ..." << std::endl;
		// luigi.decrementGrade();
		// std::cout << luigi << std::endl;
	}
	catch(const std::exception& e)
	{
		std::cerr << e.what() << std::endl;
	}
	
	std::cout << std::endl;
	std::cout << "bye!!" << std::endl;
	return (0);
}
