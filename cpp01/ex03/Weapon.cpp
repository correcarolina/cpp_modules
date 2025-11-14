/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Weapon.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cacorrea <cacorrea@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/07 18:44:26 by cacorrea          #+#    #+#             */
/*   Updated: 2025/11/14 16:28:46 by cacorrea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Weapon.hpp"

Weapon::Weapon() : type("gun") {}

Weapon::Weapon(std::string weapon) : type(weapon) {}

Weapon::~Weapon() {}

void	Weapon::setType(const std::string& weapon_type)
{
	type = weapon_type;
}

const std::string&	Weapon::getType(void) const
{
	return (type);
}