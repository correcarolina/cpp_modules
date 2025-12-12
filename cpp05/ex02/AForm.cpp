/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AForm.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cacorrea <cacorrea@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/09 10:48:29 by cacorrea          #+#    #+#             */
/*   Updated: 2025/12/11 17:01:58 by cacorrea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include "Bureaucrat.hpp"
# include "AForm.hpp"

AForm::AForm() : name(""), isSigned(false), gradeToSign(1), gradeToExecute(1) {}

AForm::AForm(const std::string& name, const int gToSign, const int gToExecute) : 
	name(name), isSigned(false), gradeToSign(gToSign), gradeToExecute(gToExecute)
	{
		if (gradeToSign < 1 || gradeToExecute < 1)
			throw GradeTooHighException();
		if (gradeToSign > 150 || gradeToExecute > 150)
			throw GradeTooLowException();
	}

AForm::AForm(const AForm& other) : 
	name(other.name), 
	isSigned(other.isSigned), 
	gradeToSign(other.gradeToSign), 
	gradeToExecute(other.gradeToExecute) {}

AForm::~AForm() {}

AForm	&AForm::operator=(const AForm& other)
{
	if (this != &other)
	{
		isSigned = other.isSigned;
	}
	return (*this);
}

const std::string	&AForm::getName() const
{
	return (name);
}

int	AForm::getGradeToSign() const
{
	return (gradeToSign);
}

int	AForm::getGradeToExecute() const
{
	return (gradeToExecute);
}

bool	AForm::getIsSigned() const
{
	return (isSigned);
}

void	AForm::beSigned(const Bureaucrat& bureaucrat)
{
	if (isSigned)
		throw AForm::AlreadySignedException();
	else
	{
		if (bureaucrat.getGrade() <= gradeToSign)
			isSigned = true;
		else
			throw AForm::GradeTooLowException();
	}
}

const char *AForm::GradeTooHighException::what() const throw()
{
	return ("Grade is too high");
}
const char *AForm::AlreadySignedException::what() const throw()
{
	return ("This form is already signed and cannot be signed again");
}

const char *AForm::NotSignedException::what() const throw()
{
	return ("Form is not signed and can not be executed");
}

const char *AForm::GradeTooLowException::what() const throw()
{
	return ("Grade is too low");
}

std::ostream& operator<<(std::ostream &out, const AForm& form)
{
	out << "\nForm " << form.getName() 
		<< (form.getIsSigned() ? " is signed" : " is not signed")
		<< "\nThe requested grade to sign it is " << form.getGradeToSign() 
		<< "\nThe requested grade to execute it is " << form.getGradeToExecute()
		<< std::endl;
	return (out);
}
