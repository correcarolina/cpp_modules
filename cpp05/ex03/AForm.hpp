/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AForm.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cacorrea <cacorrea@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/09 10:48:37 by cacorrea          #+#    #+#             */
/*   Updated: 2025/12/11 18:48:46 by cacorrea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef AFORM_HPP
# define AFORM_HPP

# include <iostream>
# include <string>
# include <stdexcept>

# define RED "\033[0;31m"
# define B_RED "\033[0;91m"
# define YELLOW "\033[0;33m"
# define B_YELLOW "\033[0;93m"
# define LIGHT_YELLOW "\033[38;2;255;255;153m"
# define GREEN "\033[0;32m"
# define B_GREEN "\033[0;92m"
# define CYAN "\033[0;36m"
# define B_CYAN "\033[0;96m"
# define BLUE "\033[0;34m"
# define B_BLUE "\033[0;94m"
# define MAGENTA "\033[0;35m"
# define B_MAGENTA "\033[0;95m"
# define RESET  "\033[0m"


class Bureaucrat;

class AForm
{
	private:
		const std::string	name;
		bool				isSigned;
		const int			gradeToSign;
		const int			gradeToExecute;
		AForm();
		
	public:
		AForm(const std::string& name, const int gToSign, const int gToExecute);
		AForm(const AForm& other);
		virtual ~AForm();

		AForm& operator=(const AForm& other);
		
		//getters
		const std::string&	getName() const;
		int					getGradeToSign() const;
		int					getGradeToExecute() const;
		bool				getIsSigned() const;

		//member function
		void			beSigned(const Bureaucrat& bureaucrat);
		virtual void	execute(Bureaucrat const& executor) const = 0;
		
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

		class	NotSignedException : public std::exception
		{
			public:
				virtual const char *what() const throw();
		};
};

//override operator
std::ostream& operator<<(std::ostream &out, const AForm& AForm);

#endif
