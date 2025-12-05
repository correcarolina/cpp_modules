/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Form.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cacorrea <cacorrea@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/05 13:04:58 by cacorrea          #+#    #+#             */
/*   Updated: 2025/12/05 20:03:01 by cacorrea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include "Bureaucrat.hpp"
# include "Form.hpp"

Form::Form() : name(""), isSigned(false), gradeToSign(1), gradeToExecute(1) {}

Form::Form(const std::string& name, const int gToSign, const int gToExecute) : 
	name(name), isSigned(false), gradeToSign(gToSign), gradeToExecute(gToExecute) {}

Form::Form(const Form& other) : 
	name(other.getName()), 
	isSigned(other.getIsSigned()), 
	gradeToSign(other.getGradeToSign()), 
	gradeToExecute(other.getGradeToExecute()) {}

Form::~Form() {}

Form	&Form::operator=(const Form& other)
{
	if (this != &other)
	{
		isSigned = other.getIsSigned();
	}
	return (*this);
}

std::string	Form::getName() const
{
	return (name);
}

int	Form::getGradeToSign() const
{
	return (gradeToSign);
}

int	Form::getGradeToExecute() const
{
	return (gradeToExecute);
}

bool	Form::getIsSigned() const
{
	return (isSigned);
}

void	Form::beSigned(const Bureaucrat& bureaucrat)
{
	if (isSigned)
		throw Form::AlredySignedException();
	else
	{
		if (bureaucrat.getGrade() <= gradeToSign)
			isSigned = true;
		else
			throw Form::GradeTooLowException();
	}
}

const char *Form::GradeTooHighException::what() const throw()
{
	return ("Grade is too high");
}
const char *Form::AlredySignedException::what() const throw()
{
	return ("This form is already signed and cannot be signed again");
}

const char *Form::GradeTooLowException::what() const throw()
{
	return ("Grade is too low");
}

std::ostream& operator<<(std::ostream &out, const Form& form)
{
	out << "Form " << form.getName() << (form.getIsSigned() ? " is signed" : " is not signed")
		<< "\nThe requested grade to sign it is " << form.getGradeToSign() 
		<< "\nThe requested grade to execute it is " << form.getGradeToExecute();
	return (out);
}
