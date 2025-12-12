/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Bureaucrat.hpp                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cacorrea <cacorrea@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/02 12:56:35 by cacorrea          #+#    #+#             */
/*   Updated: 2025/12/09 09:43:42 by cacorrea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef BUREAUCRAT_HPP
# define BUREAUCRAT_HPP

# include <iostream>
# include <string>
# include <stdexcept>

//grade that ranges from 1 (highest possible grade) to 150 (lowest possible grade)

class Bureaucrat
{
private:
	//=============ATTRIBUTES=================
	const std::string	name;//questo e const quindi non e giusto fare un default constructor() senza parametri
	int					grade;
	Bureaucrat();//lo metto private perche non si usera mai senza parametri e non lo definisco

public:
	//============CANONICAL FORM==============
	Bureaucrat(const std::string& name, int grade);
	Bureaucrat(const Bureaucrat& other);
	~Bureaucrat();
	
	Bureaucrat&	operator=(const Bureaucrat& other);
	
	//===============GETTERS===================
	const std::string&	getName() const;//reference perche e inutile copiaer la stringa
	int					getGrade() const;//copia perche int e piccolo, non importa sse si copia
	//=============GRADE MODIFIERS=============
	void		incrementGrade();
	void		decrementGrade();
	//============EXCEPTION CLASSES============
	//dall'esempio del subjet vanno qui dentro (nested) pero in realta vanno bene anche fuori
	class	GradeTooHighException : public std::exception
	{
		public:
			virtual const char *what() const throw();
	};
	class	GradeTooLowException : public std::exception
	{
		public:
			virtual const char *what() const throw();
	};
};

//=============OVERRIDE OPERATOR===========
std::ostream& operator<<(std::ostream &out, const Bureaucrat& bureaucrat);

#endif
