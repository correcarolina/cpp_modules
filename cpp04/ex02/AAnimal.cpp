/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AAnimal.cpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cacorrea <cacorrea@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/24 14:45:57 by cacorrea          #+#    #+#             */
/*   Updated: 2025/11/25 13:49:44 by cacorrea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include "AAnimal.hpp"

AAnimal::AAnimal() : type("")
{
	std::cout << "Animal default constructor called" << std::endl;
}

AAnimal::AAnimal(const std::string& type) : type(type)
{
	std::cout << "Animal " << type << " parametrized constructor called" 
	<< std::endl;
}

AAnimal::AAnimal(const AAnimal& other) : type(other.type)
{
	std::cout << "Animal copy constructor called" << std::endl;
}

AAnimal::~AAnimal()
{
	std::cout << "Animal " << type << " destructor called" << std::endl;
}

AAnimal& AAnimal::operator=(const AAnimal& other)
{
	if (this != &other)
	{
		type = other.type;
	}
	std::cout << "Animal copy assignment operator called for " << type << std::endl;
	return (*this);
}

std::string	AAnimal::getType() const
{
	return (type);
}
