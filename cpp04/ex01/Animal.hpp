/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Animal.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cacorrea <cacorrea@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/24 14:46:07 by cacorrea          #+#    #+#             */
/*   Updated: 2025/11/25 10:24:31 by cacorrea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ANIMAL_HPP
# define ANIMAL_HPP

# include <iostream>
# include <string>

# define BLUE "\033[0;34m"
# define MAGENTA "\033[0;35m"
# define B_GREEN "\033[0;92m"
# define RESET  "\033[0m"

class Animal
{
	protected:
		std::string		type;

	public:
		Animal();
		Animal(const std::string& type);
		Animal(const Animal& other);
		virtual		~Animal();
		
		Animal&	operator=(const Animal& other);
		
		virtual void 	makeSound() const;
		std::string		getType() const;
};

#endif
