/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cacorrea <cacorrea@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/16 15:18:20 by cacorrea          #+#    #+#             */
/*   Updated: 2025/11/17 12:28:40 by cacorrea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"

//default constructor
Fixed::Fixed(void)
{
	std::cout << "Default constructor called" << std::endl;
	value = 0;
}

//copy constructor
Fixed::Fixed(const Fixed &other)
{
	std::cout << "Copy constructor called" << std::endl;
	this->value = other.value;
}

//Copy assignment operator
Fixed &Fixed::operator=(const Fixed &other)
{
	std::cout << "Copy assignment operator called" << std::endl;
	if (this != &other)
	{
		setRawBits(other.getRawBits());
	}
	return (*this);
}

//parametrized constructor from an int
Fixed::Fixed(const int nb)
{
	std::cout << "Int constructor called" << std::endl;
	value = nb * (1 << fract);
}

//parametrized constructor from a float
Fixed::Fixed(const float nb)
{
	std::cout << "Float constructor called" << std::endl;
	value = roundf(nb * (1 << fract));
}

Fixed::~Fixed(void)
{
	std::cout << "Destructor called" << std::endl;
}

void	Fixed::setRawBits(int const raw)
{
	value = raw;
}

int		Fixed::getRawBits(void) const
{
	return (value);
}

int		Fixed::toInt( void ) const
{
	return (value >> fract);
}

float	Fixed::toFloat( void ) const
{
	return ((float)value / (1 << fract));
}

std::ostream &operator<<(std::ostream &outs, const Fixed &fixed) 
{
	outs << (fixed.toFloat());
	return (outs);
}
