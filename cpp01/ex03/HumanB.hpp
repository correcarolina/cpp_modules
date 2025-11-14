/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanB.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cacorrea <cacorrea@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/07 18:45:29 by cacorrea          #+#    #+#             */
/*   Updated: 2025/11/10 11:46:07 by cacorrea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef HUMANB_HPP
# define HUMANB_HPP

#include <iostream>
#include <string>
#include "Weapon.hpp"

class	HumanB
{
	private:
		std::string	name;
		Weapon		*weapon;
	
	public:
	//constructor
		HumanB(std::string	name);
		HumanB(std::string	name, Weapon &weapon);
	//destructor
		~HumanB(void);
	//function member
		void	setWeapon(Weapon &myWeapon);
		void	attack(void);
};

#endif
