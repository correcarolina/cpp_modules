/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cacorrea <cacorrea@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/16 15:18:20 by cacorrea          #+#    #+#             */
/*   Updated: 2025/11/17 14:55:11 by cacorrea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"

//default constructor
Fixed::Fixed(void)
{
	value = 0;
}

//copy constructor
Fixed::Fixed(const Fixed &other)
{
	this->value = other.value;
}

//Copy assignment operator
Fixed &Fixed::operator=(const Fixed &other)
{
	if (this != &other)
	{
		this->value = other.value;
	}
	return (*this);
}

//parametrized constructor from an int
Fixed::Fixed(const int nb)
{
	value = nb * (1 << fract);
}

//parametrized constructor from a float
Fixed::Fixed(const float nb)
{
	value = roundf(nb * (1 << fract));
}

Fixed::~Fixed(void) {}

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

bool	Fixed::operator>(const Fixed &other) const
{
	if (value > other.value)
		return (true);
	return (false);
}

bool	Fixed::operator>=(const Fixed &other) const
{
	if (value >= other.value)
		return (true);
	return (false);
}

bool	Fixed::operator<(const Fixed &other) const
{
	if (value < other.value)
		return (true);
	return (false);
}

bool	Fixed::operator<=(const Fixed &other) const
{
	if (value <= other.value)
		return (true);
	return (false);
}

bool	Fixed::operator==(const Fixed &other) const
{
	if (value == other.value)
		return (true);
	return (false);
}

bool	Fixed::operator!=(const Fixed &other) const
{
	if (value != other.value)
		return (true);
	return (false);
}

Fixed	Fixed::operator+(const Fixed &other) const
{
	Fixed	res;
	res.setRawBits (value + other.value);
	return (res);
}

Fixed	Fixed::operator-(const Fixed &other) const
{
	Fixed	res;
	res.setRawBits (value - other.value);
	return (res);
}

Fixed	Fixed::operator*(const Fixed &other) const
{
	Fixed	res;
	res.setRawBits ((value * other.value) >> fract);
	return (res);
}

Fixed	Fixed::operator/(const Fixed &other) const
{
	Fixed	res;
	res.setRawBits ((value << fract) / other.value);
	return (res);
}

Fixed	&Fixed::operator++()
{
	++value;
	return (*this);
}

Fixed	Fixed::operator++(int)
{
	Fixed	temp(*this);
	++value;
	return (temp);
}

Fixed	&Fixed::operator--()
{
	--value;
	return (*this);
}

Fixed	Fixed::operator--(int)
{
	Fixed	temp(*this);
	--value;
	return (temp);
}

Fixed	&Fixed::min(Fixed &a, Fixed &b)
{
	if (a < b)
		return (a);
	else
		return (b);
}

Fixed	&Fixed::max(Fixed &a, Fixed &b)
{
	if (a > b)
		return (a);
	else
		return (b);
}

const Fixed	&Fixed::min(const Fixed &a, const Fixed &b)
{
	if (a < b)
		return (a);
	else
		return (b);
}

const Fixed	&Fixed::max(const Fixed &a, const Fixed &b)
{
	if (a > b)
		return (a);
	else
		return (b);
}

std::ostream &operator<<(std::ostream &outs, const Fixed &fixed) 
{
	outs << (fixed.toFloat());
	return (outs);
}
