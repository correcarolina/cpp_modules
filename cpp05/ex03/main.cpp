/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cacorrea <cacorrea@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/02 12:56:56 by cacorrea          #+#    #+#             */
/*   Updated: 2025/12/12 13:58:13 by cacorrea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"
#include "AForm.hpp"
#include "PresidentialPardonForm.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "Intern.hpp"

int	main(void)
{
	std::srand(std::time(NULL));

	Bureaucrat	marvin("Marvin", 2);
	Intern		intern;
	AForm		*president = NULL;
	AForm		*shrubbery = NULL;
	AForm		*robotomy = NULL;
	AForm		*unknown = NULL;
	

	std::cout << std::endl;
	president = intern.makeForm("PresidentialPardonForm", "Bill");
	shrubbery = intern.makeForm("ShrubberyCreationForm", "garden");
	robotomy = intern.makeForm("RobotomyRequestForm", "Tom");
	
	try
	{
		unknown = intern.makeForm("unknown", "unknown");
	}
	catch(const std::exception& e)
	{
		std::cerr << e.what() << std::endl;
	}
	
	std::cout << std::endl << MAGENTA << marvin << RESET << std::endl;
	
	std::cout << LIGHT_YELLOW << "\npresident\n" << RESET << *president << std::endl;
	marvin.signForm(*president);
	marvin.executeForm(*president);
	std::cout << LIGHT_YELLOW << "\nshrubbery\n" << RESET << *shrubbery << std::endl;
	marvin.signForm(*shrubbery);
	marvin.executeForm(*shrubbery);
	std::cout << LIGHT_YELLOW << "\nrobotomy\n" << RESET << *robotomy << std::endl;
	marvin.signForm(*robotomy);
	marvin.executeForm(*robotomy);

	delete president;
	delete shrubbery;
	delete robotomy;
	if (unknown)
		delete unknown;
	std::cout << std::endl;
	return (0);
}
