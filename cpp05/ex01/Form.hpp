/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Form.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cacorrea <cacorrea@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/05 13:05:08 by cacorrea          #+#    #+#             */
/*   Updated: 2025/12/09 09:39:42 by cacorrea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FORM_HPP
# define FORM_HPP

# include <iostream>
# include <string>
# include <stdexcept>

class Bureaucrat;

class Form
{
	private:
		const std::string	name;
		bool				isSigned;
		const int			gradeToSign;
		const int			gradeToExecute;
		Form();
		
	public:
		Form(const std::string& name, const int gToSign, const int gToExecute);
		Form(const Form& other);
		~Form();

		Form& operator=(const Form& other);
		
		//getters
		const std::string&	getName() const;
		int					getGradeToSign() const;
		int					getGradeToExecute() const;
		bool				getIsSigned() const;

		//member function
		void	beSigned(const Bureaucrat& bureaucrat);
		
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
		
		class	AlreadySignedException : public std::exception
		{
			public:
				virtual const char *what() const throw();
		};
};

//override operator
std::ostream& operator<<(std::ostream &out, const Form& form);

#endif
