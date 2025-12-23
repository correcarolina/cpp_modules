/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cat.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cacorrea <cacorrea@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/24 14:48:11 by cacorrea          #+#    #+#             */
/*   Updated: 2025/11/25 13:51:17 by cacorrea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "AAnimal.hpp"
#include "Cat.hpp"

Cat::Cat() : AAnimal("Cat"), brain(new Brain())
{
	std::cout << BLUE << "Cat " RESET << "default constructor called" << std::endl;
}

Cat::Cat(const Cat& other) : AAnimal(other), brain(new Brain(*other.brain))
{
	std::cout << BLUE << "Cat " RESET << "copy constructor called" << std::endl;
}

Cat::~Cat()
{
	delete brain;
	std::cout << BLUE << "Cat " RESET << "destructor called" << std::endl;
}

Cat&	Cat::operator=(const Cat& other)
{
	std::cout << BLUE << "Cat " RESET 
	<< "copy assignment operator called" << std::endl;
	if (this != &other)
	{
		this->type = other.type;
		*this->brain = *other.brain;
	}
	return (*this);
}

void	Cat::makeSound() const
{
	std::cout << BLUE << "meow" << RESET << std::endl;
}

Brain	*Cat::getBrain() const
{
	return (brain);
}
