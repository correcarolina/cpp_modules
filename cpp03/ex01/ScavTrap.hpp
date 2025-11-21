/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScavTrap.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cacorrea <cacorrea@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/20 12:32:47 by cacorrea          #+#    #+#             */
/*   Updated: 2025/11/21 19:33:36 by cacorrea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SCAVTRAP_HPP
# define SCAVTRAP_HPP

#include <iostream>
#include <string>
#include "ClapTrap.hpp"

#define BLUE   "\033[0;94m"
#define RESET  "\033[0m"

/*forma canonica:
• Default constructor
• Copy constructor
• Copy assignment operator
• Destructor*/

class ScavTrap : public ClapTrap
{
	public:
		ScavTrap();//default
		ScavTrap(const std::string& name);//parametrized
		ScavTrap(const ScavTrap& other);//copy constructor
		~ScavTrap();//destructor
		
		ScavTrap &operator=(const ScavTrap& other);//copy assignment operator
		void attack(const std::string& target);
		void guardGate();
};

#endif
