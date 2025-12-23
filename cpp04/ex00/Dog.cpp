/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Dog.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cacorrea <cacorrea@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/24 14:46:38 by cacorrea          #+#    #+#             */
/*   Updated: 2025/11/25 16:11:47 by cacorrea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Animal.hpp"
#include "Dog.hpp"

Dog::Dog() : Animal("Dog")
{
	std::cout << B_GREEN << "Dog " RESET << "default constructor called" << std::endl;
}

Dog::Dog(const Dog& other) : Animal(other)
{
	std::cout << B_GREEN << "Dog " RESET << "copy constructor called" << std::endl;
}

Dog::~Dog()
{
	std::cout << B_GREEN << "Dog " RESET << "destructor called" << std::endl;
}

Dog&	Dog::operator=(const Dog& other)
{
	std::cout << B_GREEN << "Dog " RESET 
	<< "copy assignment operator called" << std::endl;
	if (this != &other)
	{
		this->type = other.type;
	}
	return (*this);
}

void	Dog::makeSound() const
{
	std::cout << B_GREEN << "wouf" << RESET << std::endl;
}
