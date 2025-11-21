/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScavTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cacorrea <cacorrea@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/20 12:32:57 by cacorrea          #+#    #+#             */
/*   Updated: 2025/11/21 19:49:07 by cacorrea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScavTrap.hpp"

ScavTrap::ScavTrap() : ClapTrap()
{
	name = "";
	hitPoints = 100;
	energyPoints = 50;
	attackDamage = 20;
	std::cout << BLUE << "ScavTrap" << RESET << " default constructor called" << std::endl;
}

ScavTrap::ScavTrap(const std::string& _name) : ClapTrap(_name)
{
	hitPoints = 100;
	energyPoints = 50;
	attackDamage = 20;
	std::cout << BLUE << "ScavTrap" << RESET << " parametrized constructor called for "
	<< name << std::endl;
}

ScavTrap::ScavTrap(const ScavTrap& other) : ClapTrap (other)
{
	std::cout << BLUE << "ScavTrap" << RESET << " copy constructor called for " << name << std::endl;
}

ScavTrap::~ScavTrap()//il compilatore chiama automaticamente ~ClapTrap
{
	std::cout << "Destructor called for " << BLUE << "ScavTrap" << RESET << name << std::endl;
}

//ScavTrap& ScavTrap::operator=(const ScavTrap& other) : ClapTrap(other) non si
// puo usare la inizializing list nel operatore=, solo nel constructor
ScavTrap& ScavTrap::operator=(const ScavTrap& other)
{
	if (this != &other)
	{
		ClapTrap::operator=(other);
	}
	std::cout << "Copy assignment operator called for " << BLUE << "ScavTrap " << RESET << name << std::endl;
	return (*this);
}

void	ScavTrap::attack(const std::string& target)
{
	if (energyPoints > 0 && hitPoints > 0)
	{
		energyPoints--;
		std::cout << BLUE << "ScavTrap " << RESET << name << " attacks " << target << 
		" causing " <<  attackDamage << " points of damage!" << std::endl;
		return ;
	}
	std::cout << BLUE << "ScavTrap " << RESET << name << " has not enough points to attack " 
	<< target << std::endl;
}

void	ScavTrap::guardGate()
{
	std::cout << BLUE << "ScavTrap " << RESET << name << " is now in Gate keeper mode" << std::endl;
}