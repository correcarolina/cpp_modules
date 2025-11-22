/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   FragTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cacorrea <cacorrea@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/22 18:07:27 by cacorrea          #+#    #+#             */
/*   Updated: 2025/11/22 19:12:03 by cacorrea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "FragTrap.hpp"

FragTrap::FragTrap() : ClapTrap()
{
	name = "";
	hitPoints = 100;
	energyPoints = 100;
	attackDamage = 30;
	std::cout << MAGENTA << "FragTrap " << RESET 
	<< "default constructor called" << std::endl;
}

FragTrap::FragTrap(const std::string& name_) : ClapTrap(name_)
{
	hitPoints = 100;
	energyPoints = 100;
	attackDamage = 30;
	std::cout << MAGENTA << "FragTrap " << RESET 
	<< "parametrized constructor called for " << name << std::endl;
}

FragTrap::FragTrap(const FragTrap& other) : ClapTrap(other)
{
	std::cout << MAGENTA << "FragTrap " << RESET 
	<< "copy constructor called for " << name << std::endl;
}

FragTrap::~FragTrap()
{
	std::cout << "Destructor called for " << MAGENTA << "FragTrap" << RESET 
	<< name << std::endl;
}

FragTrap& FragTrap::operator=(const FragTrap& other)
{
	if (this != &other)
	{
		ClapTrap::operator=(other);
	}
	std::cout << MAGENTA << "FragTrap " << RESET 
	<< "copy assignment operator called for " << name << std::endl;
	return (*this);
}

void	FragTrap::highFivesGuys(void)
{
	std::cout << MAGENTA << "FragTrap " << RESET << name
	<< " wants a high five!" << std::endl;
}
