/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Dog.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cacorrea <cacorrea@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/24 14:46:38 by cacorrea          #+#    #+#             */
/*   Updated: 2025/11/25 13:51:53 by cacorrea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "AAnimal.hpp"
#include "Dog.hpp"

/*forma canonica:
• Default constructor
• Copy constructor
• Copy assignment operator
• Destructor*/

Dog::Dog() : AAnimal("Dog"), brain(new Brain())
{
	std::cout << B_GREEN << "Dog " RESET << "default constructor called" << std::endl;
}

Dog::Dog(const Dog& other) : AAnimal(other), brain(new Brain(*other.brain))
{
	std::cout << B_GREEN << "Dog " RESET << "copy constructor called" << std::endl;
}

Dog::~Dog()
{
	delete brain;
	std::cout << B_GREEN << "Dog " RESET << "destructor called" << std::endl;
}

Dog&	Dog::operator=(const Dog& other)
{
	std::cout << B_GREEN << "Dog " RESET 
	<< "copy assignment operator called" << std::endl;
	if (this != &other)
	{
		this->type = other.type;
		*this->brain = *other.brain;
	}
	return (*this);
}

void	Dog::makeSound() const
{
	std::cout << B_GREEN << "wouf" << RESET << std::endl;
}

Brain	*Dog::getBrain() const
{
	return (brain);
}
