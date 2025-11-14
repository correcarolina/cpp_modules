/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanB.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cacorrea <cacorrea@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/07 18:45:19 by cacorrea          #+#    #+#             */
/*   Updated: 2025/11/10 11:43:19 by cacorrea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "HumanB.hpp"

HumanB::HumanB(std::string	name) : name(name) , weapon(NULL) {}

HumanB::HumanB(std::string	name, Weapon &weapon) : name(name), weapon(&weapon) {}

HumanB::~HumanB() {}

void	HumanB::attack(void)
{
	if (weapon != NULL)
		std::cout << name << " attacks with their " << weapon->getType() << std::endl;
	else
		std::cout << name << " have no weapon and can't attack" << std::endl;
}

void	HumanB::setWeapon(Weapon &myWeapon)
{
	weapon = &myWeapon;
}