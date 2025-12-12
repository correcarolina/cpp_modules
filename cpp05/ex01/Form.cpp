/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Form.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cacorrea <cacorrea@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/05 13:04:58 by cacorrea          #+#    #+#             */
/*   Updated: 2025/12/09 12:30:30 by cacorrea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include "Bureaucrat.hpp"
# include "Form.hpp"

Form::Form() : name(""), isSigned(false), gradeToSign(1), gradeToExecute(1) {}

Form::Form(const std::string& name, const int gToSign, const int gToExecute) : 
	name(name), isSigned(false), gradeToSign(gToSign), gradeToExecute(gToExecute)
	{
		if (gradeToSign < 1 || gradeToExecute < 1)
			throw GradeTooHighException();
		if (gradeToSign > 150 || gradeToExecute > 150)
			throw GradeTooLowException();
	}

Form::Form(const Form& other) : 
	name(other.name), 
	isSigned(other.isSigned), 
	gradeToSign(other.gradeToSign), 
	gradeToExecute(other.gradeToExecute) {}

Form::~Form() {}

Form	&Form::operator=(const Form& other)
{
	if (this != &other)
	{
		isSigned = other.isSigned;
	}
	return (*this);
}

const std::string	&Form::getName() const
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
		throw Form::AlreadySignedException();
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
const char *Form::AlreadySignedException::what() const throw()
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
