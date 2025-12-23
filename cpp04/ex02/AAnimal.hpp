/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AAnimal.hpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cacorrea <cacorrea@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/24 14:46:07 by cacorrea          #+#    #+#             */
/*   Updated: 2025/11/25 16:08:34 by cacorrea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef AANIMAL_HPP
# define AANIMAL_HPP

# include <iostream>
# include <string>

# define BLUE "\033[0;34m"
# define B_GREEN "\033[0;92m"
# define RESET  "\033[0m"

class AAnimal
{
	protected:
		std::string		type;

	public:
		AAnimal();
		AAnimal(const std::string& type);
		AAnimal(const AAnimal& other);
		virtual		~AAnimal();
		
		AAnimal&	operator=(const AAnimal& other);
		
		virtual void 	makeSound() const = 0;
		std::string		getType() const;
};

#endif
