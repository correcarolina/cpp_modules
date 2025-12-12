/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cacorrea <cacorrea@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/02 12:56:56 by cacorrea          #+#    #+#             */
/*   Updated: 2025/12/12 10:55:27 by cacorrea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"
#include "AForm.hpp"
#include "PresidentialPardonForm.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
//#include <ctime>

int	main(void)
{
	std::srand(std::time(NULL));

	std::cout << MAGENTA 
	<< "\n============= PRESIDENTIAL PARDON FORM TESTS ================\n" 
	<< RESET << std::endl;
	
	Bureaucrat	luigi("Luigi", 26);
	Bureaucrat	mario("Mario", 3);
	PresidentialPardonForm 		a1("Ted");
	
	std::cout << mario << " is strong!" << std::endl;
	std::cout << luigi << " is weak!" << std::endl;
	
	std::cout << a1 << std::endl;
	
	std::cout << "Luigi tries to sign " << a1.getName() 
		<< " to forgive " << a1.getTarget() << std::endl;
	luigi.signForm(a1);
	
	std::cout << std::endl;
	
	std::cout << "Mario tries to execute " << a1.getName() 
		<< " to forgive " << a1.getTarget() << std::endl;
	mario.executeForm(a1);
	
	std::cout << "incrementing Luigi ..." << std::endl;
	luigi.incrementGrade();
	std::cout << luigi << std::endl;
	
	std::cout << "Luigi tries to sign again " << a1.getName() 
		<< " to forgive " << a1.getTarget() << std::endl;
	luigi.signForm(a1);
	
	std::cout << a1 << std::endl;
	
	mario.signForm(a1);
	
	std::cout << "Mario tries to execute " << a1.getName() 
		<< " to forgive " << a1.getTarget() << std::endl;
	mario.executeForm(a1);
	
	std::cout << MAGENTA 
	<< "\n============== SHRUBBERY CREATION FORM TESTS ================\n"
	<< RESET << std::endl;
	
	Bureaucrat	woodcutter("Woodcutter", 146);
	ShrubberyCreationForm	b1("park");
	
	std::cout << woodcutter << std::endl;
	std::cout << b1 << std::endl;
	
	std::cout << "Woodcutter tries to sign " << b1.getName() << std::endl;
	woodcutter.signForm(b1);

	std::cout << "incrementing Woodcutter ..." << std::endl;
	woodcutter.incrementGrade();
	std::cout << woodcutter << std::endl;
	
	std::cout << "Woodcutter tries to sign " << b1.getName() << std::endl;
	woodcutter.signForm(b1);

	std::cout << b1 << std::endl;

	std::cout << "Woodcutter tries to execute " << b1.getName() << std::endl;
	woodcutter.executeForm(b1);

	std::cout << luigi << std::endl;
	
	std::cout << "Luigi tries to execute " << b1.getName() << std::endl;
	luigi.executeForm(b1);
	
	std::cout << MAGENTA 
	<< "\n================ ROBOTOMY REQUEST FORM TESTS ================\n"
	<< RESET << std::endl;
	
	Bureaucrat	jim("Jim", 40);
	Bureaucrat	jill("Jill", 70);
	
	RobotomyRequestForm arr[5] = {
	RobotomyRequestForm	("Ann"),
	RobotomyRequestForm	("June"),
	RobotomyRequestForm	("Mars"),
	RobotomyRequestForm	("Moon"),
	RobotomyRequestForm	("Diane")};

	for (int i = 0; i < 5; i++)
	{
		jill.signForm(arr[i]);
		jim.executeForm(arr[i]);
		std::cout << std::endl;
	}
	
	std::cout << "bye!!" << std::endl;
	return (0);
}
