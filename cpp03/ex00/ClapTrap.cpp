/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ClapTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cacorrea <cacorrea@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/19 17:21:44 by cacorrea          #+#    #+#             */
/*   Updated: 2025/11/21 18:23:49 by cacorrea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"

ClapTrap::ClapTrap(void)
{
	std::cout << "Default constructor called" << std::endl;
	name = "";
	hitPoints = 10;
	energyPoints = 10;
	attackDamage = 0;
}

ClapTrap::ClapTrap(const std::string& name_)
	:name(name_), hitPoints(10), energyPoints(10), attackDamage(0)
{
	std::cout << "Parametrized constructor called for " << name << std::endl;
}

ClapTrap::ClapTrap(const ClapTrap& other)
	:name(other.name), hitPoints(other.hitPoints), 
	energyPoints(other.energyPoints), attackDamage(other.attackDamage)
{
	std::cout << "Copy constructor called for " << name << std::endl;
}

ClapTrap& ClapTrap::operator=(const ClapTrap &other)
{
	if (this != &other)
	{
		name = other.name;
		hitPoints = other.hitPoints;
		energyPoints = other.energyPoints;
		attackDamage = other.attackDamage;
	}
	std::cout << "Copy assignment operator called for " << name << std::endl;
	return (*this);
}

ClapTrap::~ClapTrap(void)
{
	std::cout << "Destructor called for ClapTrap " << name << std::endl;
}

void ClapTrap::attack(const std::string& target)
{
	if (energyPoints > 0 && hitPoints > 0)
	{
		energyPoints--;
		std::cout << "ClapTrap " << name << " attacks " << target << 
		" causing some damage!" << std::endl;
		return ;
	}
	std::cout << "ClapTrap " << name << " has not enough points to attack " 
	<< target << std::endl;
}


void ClapTrap::takeDamage(unsigned int amount)
{
	if (hitPoints == 0)
	{
		std::cout << "ClapTrap " << name << " is already dead" << std::endl;
	}
	else if (hitPoints >= amount)
	{
		hitPoints = hitPoints - amount;
		std::cout << "ClapTrap " << name << " has been attacked losing " 
		<< amount << " points! Hit points now are " << hitPoints << std::endl;
		return ;
	}
	else
	{
		std::cout << "ClapTrap " << name << " has been destroyed by a hit of " 
		<< amount << " points!" << std::endl;
		hitPoints = 0;
	}
}

void ClapTrap::beRepaired(unsigned int amount)
{
	if (energyPoints > 0 && hitPoints > 0)
	{
		hitPoints = hitPoints + amount;
		if (hitPoints > 10000)
			hitPoints = 10000;
		energyPoints--;
		std::cout << "ClapTrap " << name << " repairs itself for " << amount << 
		" hit points! now it has " << hitPoints << " Hit points." << std::endl;
		return ;
	}
	std::cout << "ClapTrap " << name << " can't repair itself!" << std::endl;
}

