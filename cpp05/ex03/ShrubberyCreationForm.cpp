/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ShrubberyCreationForm.cpp                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cacorrea <cacorrea@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/09 10:49:20 by cacorrea          #+#    #+#             */
/*   Updated: 2025/12/12 09:39:45 by cacorrea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ShrubberyCreationForm.hpp"

ShrubberyCreationForm::ShrubberyCreationForm() : 
	AForm("ShrubberyCreationForm", 145, 137), target("default") {}

ShrubberyCreationForm::ShrubberyCreationForm(const std::string& target) :
	AForm("ShrubberyCreationForm", 145, 137), target(target) {}

ShrubberyCreationForm::ShrubberyCreationForm(const ShrubberyCreationForm& other) :
	AForm(other), target(other.target) {}

ShrubberyCreationForm::~ShrubberyCreationForm() {}

std::string	ShrubberyCreationForm::getTarget() const
{
	return (target);
}

ShrubberyCreationForm &ShrubberyCreationForm::operator=(const ShrubberyCreationForm& other)
{
	if (this != &other)
	{
		AForm::operator=(other);
		target = other.target;
	}
	return (*this);
}

void	ShrubberyCreationForm::execute(Bureaucrat const& executor) const
{
	if (!getIsSigned())
		throw AForm::NotSignedException();
	else if (executor.getGrade() > getGradeToExecute())
		throw AForm::GradeTooLowException();
	
	std::string	file;
	file = target + "_shrubbery";
	std::ofstream outFile(file.c_str());//mi da una str in C style perche outFile non vuole una std::string
	if (!outFile)
		return;
	outFile <<
	"                         ::::                             \n" <<
	"                       .:::::-                            \n" <<
	"                 ::::::::::::  ::                         \n" <<
	"                .:::::::::::::::::::                      \n" <<
	"                 :::::::: .:::::::::::                    \n" <<
	"                    ::::-+++ .::::::::                    \n" <<
	"             :-:     .::  =*=-=-::-:.                     \n" <<
	"            :::::::       +*-         :::                 \n" <<
	"          ::::::::::      **+   :::::::::::               \n" <<
	"          ::::::::::::::: ***  :::::::::::::              \n" <<
	"           :::::::::::::: *****+:::::::::::-              \n" <<
	"             :::::. :==+*****                              \n" <<
	"                         .***-          :::               \n" <<
	"         :::::::    ::::-:+*** .:::::::::::::             \n" <<
	"       .:::::::::::::::::::+*=::::::::::::::::::::        \n" <<
	"       ::::::::::::::::  ==**+:::::.  ::::::::::::        \n" <<
	"       ::::::::::::::    +****.        *  ::-:-:          \n" <<
	"         :::::::::::+****************+                    \n" <<
	"             :::.      -+******-.                         \n" <<
	"                         ******                           \n" <<
	"                        .******                           \n" <<
	"                        -******                           \n" <<
	"                        +******:                          \n" <<
	"                        *******=                          \n" <<
	std::endl;
	outFile.close();
}                   
                                                          