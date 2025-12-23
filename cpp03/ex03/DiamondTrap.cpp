/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   DiamondTrap.cpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cacorrea <cacorrea@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/22 20:01:45 by cacorrea          #+#    #+#             */
/*   Updated: 2025/11/24 12:56:36 by cacorrea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "DiamondTrap.hpp"

DiamondTrap::DiamondTrap() : ClapTrap("Diamond_clap_name")
{
	name = "Diamond";
	hitPoints = 100;
	energyPoints = 50;
	attackDamage = 30;
	std::cout << BRIGHT_GREEN << "DiamondTrap " << RESET 
	<< "default constructor called" << std::endl;
}

DiamondTrap::DiamondTrap(const std::string& name) : 
ClapTrap(name + "_clap_name"), ScavTrap(name), FragTrap(name)
{
	this->name = name;
	hitPoints = 100;
	energyPoints = 50;
	attackDamage = 30;
	std::cout << BRIGHT_GREEN << "DiamondTrap " << RESET 
	<< "parametrized constructor called for " << name  << std::endl;
}
DiamondTrap::DiamondTrap(const DiamondTrap& other) : 
ClapTrap(other.name + "_clap_name"), ScavTrap(other), FragTrap(other)
{
	this->name = other.name;
	this->hitPoints = other.hitPoints;
	this->energyPoints = other.energyPoints;
	this->attackDamage = other.attackDamage;
	std::cout << BRIGHT_GREEN << "DiamondTrap " << RESET  
	<< "copy constructor called for " << name << std::endl;
}

DiamondTrap::~DiamondTrap()
{
	std::cout << "Destructor called for " << BRIGHT_GREEN << "DiamondTrap " << RESET 
	<< name << std::endl;
}

DiamondTrap& DiamondTrap::operator=(const DiamondTrap& other)
{
	if (this != &other)
	{
		this->name = other.name;
		ClapTrap::name = this->name + "_clap_name";
		this->hitPoints = other.hitPoints;
		this->energyPoints = other.energyPoints;
		this->attackDamage = other.attackDamage;
	}
	std::cout << BRIGHT_GREEN << "DiamondTrap " << RESET 
	<< "copy assignment operator called for " << name << std::endl;
	return (*this);
}

//This member function will display both its name and its ClapTrap name.
void	DiamondTrap::whoAmI()
{
	std::cout << "I am " << name << " a great DiamondTrap" << std::endl;
	std::cout << "I am " << ClapTrap::name << " a ClapTrap" << std::endl;
}
