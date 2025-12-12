/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Bureaucrat.hpp                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cacorrea <cacorrea@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/02 12:56:35 by cacorrea          #+#    #+#             */
/*   Updated: 2025/12/11 12:48:51 by cacorrea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef BUREAUCRAT_HPP
# define BUREAUCRAT_HPP

# include <iostream>
# include <string>
# include <stdexcept>
# include "AForm.hpp"

class Bureaucrat
{
	private:
		const std::string	name;
		int					grade;
		Bureaucrat();

	public:
		Bureaucrat(const std::string& name, int grade);
		Bureaucrat(const Bureaucrat& other);
		~Bureaucrat();
		
		Bureaucrat&	operator=(const Bureaucrat& other);

		//getters
		const std::string&	getName() const;
		int					getGrade() const;
		
		//setters
		void	incrementGrade();
		void	decrementGrade();

		//methods
		void	signForm(AForm &form);
		void	executeForm(AForm const& form);
		
		//exceptions classes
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

//override operator
std::ostream& operator<<(std::ostream &out, const Bureaucrat& bureaucrat);

#endif
