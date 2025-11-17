/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cacorrea <cacorrea@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/16 15:17:49 by cacorrea          #+#    #+#             */
/*   Updated: 2025/11/17 14:22:07 by cacorrea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FIXED_HPP
# define FIXED_HPP

# include <iostream>
# include <cmath>

class Fixed
{
private:
	int					value;
	static const int	fract = 8;
public:
	Fixed();//init value = 0
	Fixed(const Fixed &other);//copy constructor
	Fixed &operator=(const Fixed &other);//copy assignment operator
	Fixed(const int value);//parametrized constructor from int
	Fixed(const float value);//parametrized constructor from float	
	~Fixed();

	void	setRawBits(int const raw);//set the value of the fixed_point value
	int		getRawBits(void) const;//get the value of the fixed_point value

	float	toFloat( void ) const;
	int		toInt( void ) const;

	bool	operator>(const Fixed &other) const;//non modifica l'oggetto (this)
	bool	operator>=(const Fixed &other) const;
	bool	operator<(const Fixed &other) const;
	bool	operator<=(const Fixed &other) const;
	bool	operator==(const Fixed &other) const;
	bool	operator!=(const Fixed &other) const;

	Fixed	operator+(const Fixed &other) const;
	Fixed	operator-(const Fixed &other) const;
	Fixed	operator*(const Fixed &other) const;
	Fixed	operator/(const Fixed &other) const;

	Fixed	&operator++();//pre increment
	Fixed	operator++(int);//post increment
	Fixed	&operator--();
	Fixed	operator--(int);

	static Fixed		&min(Fixed &a, Fixed &b);
	static const Fixed	&min(const Fixed &a, const Fixed &b);
	static Fixed		&max(Fixed &a, Fixed &b);
	static const Fixed	&max(const Fixed &a, const Fixed &b);
	// static means "belongs to the class, not the object"
	// const means "the returned reference cannot be modified"
};

std::ostream &operator<<(std::ostream &outs, const Fixed &fixed);

#endif
