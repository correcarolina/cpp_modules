/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   WrongCat.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cacorrea <cacorrea@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/25 11:15:28 by cacorrea          #+#    #+#             */
/*   Updated: 2025/11/25 11:30:21 by cacorrea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "WrongAnimal.hpp"
#include "WrongCat.hpp"

WrongCat::WrongCat() : WrongAnimal("WrongCat")
{
	std::cout << BLUE << "WrongCat " RESET << "default constructor called" << std::endl;
}

WrongCat::WrongCat(const WrongCat& other) : WrongAnimal(other)
{
	std::cout << BLUE << "WrongCat " RESET << "copy constructor called" << std::endl;
}

WrongCat::~WrongCat()
{
	std::cout << BLUE << "WrongCat " RESET << "destructor called" << std::endl;
}

WrongCat&	WrongCat::operator=(const WrongCat& other)
{
	std::cout << BLUE << "WrongCat " RESET 
	<< "copy assignment operator called" << std::endl;
	if (this != &other)
	{
		this->type = other.type;
	}
	return (*this);
}

void	WrongCat::makeSound() const
{
	std::cout << BLUE << "meow" << RESET << std::endl;
}
