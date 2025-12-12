/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Intern.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cacorrea <cacorrea@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/12 11:17:33 by cacorrea          #+#    #+#             */
/*   Updated: 2025/12/12 13:44:04 by cacorrea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#ifndef INTERN_HPP
//# define INTERN_HPP

# include <iostream>
# include <string>
# include <stdexcept>
# include <fstream>
# include <ctime>
# include <cstdlib>
# include "Bureaucrat.hpp"
# include "AForm.hpp"
# include "PresidentialPardonForm.hpp"
# include "ShrubberyCreationForm.hpp"
# include "RobotomyRequestForm.hpp"
# include "Intern.hpp"

Intern::Intern() {}

Intern::Intern(const Intern& other)
{
	*this = other;
}

Intern& Intern::operator=(const Intern& other)
{
	if (this != &other)
	{
		*this = other;
	}
	return (*this);
}

Intern::~Intern() {}

const char *Intern::DontExistException::what() const throw()
{
	return ("Error: the form does not exist");
}

AForm*	Intern::makeForm(const std::string formName, const std::string target)
{
	std::string	names[3] = {"PresidentialPardonForm",
							"ShrubberyCreationForm", 
							"RobotomyRequestForm"};
	int	i;

	i = 0;
	while (i < 3)
	{
		if (names[i] == formName)
			break;
		i++;
	}
	if (i >= 0 && i < 3)
		std::cout << "Intern creates " << names[i] << " with target " << target << std::endl;
	switch(i)
	{
		case 0:
			return (new PresidentialPardonForm(target));
		case 1:
			return (new ShrubberyCreationForm(target));
		case 2:
			return (new RobotomyRequestForm(target));
		default:
			throw DontExistException();
	}
}
