/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanA.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cacorrea <cacorrea@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/07 18:45:10 by cacorrea          #+#    #+#             */
/*   Updated: 2025/11/10 11:19:07 by cacorrea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "HumanA.hpp"

//bisogna inizializzarlo cosi per forza, con una lista
HumanA::HumanA(std::string	name, Weapon &weapon) : name(name),  weapon(weapon) {}

HumanA::~HumanA() {}

void	HumanA::attack(void)
{
	std::cout << name << " attacs with their " << weapon.getType() << std::endl;
}

