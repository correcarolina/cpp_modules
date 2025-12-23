/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   WrongAnimal.hpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cacorrea <cacorrea@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/25 11:15:52 by cacorrea          #+#    #+#             */
/*   Updated: 2025/11/25 11:20:24 by cacorrea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef WRONGANIMAL_HPP
# define WRONGANIMAL_HPP

# include <iostream>
# include <string>

# define BLUE "\033[0;34m"
# define MAGENTA "\033[0;35m"
# define B_GREEN "\033[0;92m"
# define RESET  "\033[0m"

class WrongAnimal
{
	protected:
		std::string		type;

	public:
		WrongAnimal();
		WrongAnimal(const std::string& type);
		WrongAnimal(const WrongAnimal& other);
		~WrongAnimal();
		
		WrongAnimal&	operator=(const WrongAnimal& other);
		
		void		 	makeSound() const;
		std::string		getType() const;
};

#endif
