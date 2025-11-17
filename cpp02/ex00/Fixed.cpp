/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cacorrea <cacorrea@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/16 15:18:20 by cacorrea          #+#    #+#             */
/*   Updated: 2025/11/16 17:54:48 by cacorrea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include <iostream>
#include "Fixed.hpp"

/* class Fixed
{
private:
	int					value;
	static const int	fract = 8;
public:
	Fixed(void);//init value = 0
	Fixed(int	value);
	Fixed(const Fixed &fix_nb);
	~Fixed();
	//setter
	int	setRawBits(void);//set the value of the fixed_point value
	//getter
	int	getRawBits(void);//get the value of the fixed_point value
}; 
• Default constructor
• Copy constructor
• Copy assignment operator
• Destructor
*/

//mettere const dappertutto a meno che non sia un metodo che modifica 
//i parametri della classe (es i setter)

//default constructor
Fixed::Fixed(void)
{
	std::cout << "Default constructor called" << std::endl;
	value = 0;
}

//parametrized constructor
Fixed::Fixed(int value)
{
	std::cout << "Parametrized constructor called" << std::endl;
	this->value = value;
}

//copy constructor
//create a new object
Fixed::Fixed(const Fixed &other)
{
	std::cout << "Copy constructor called" << std::endl;
	this->value = other.value;
}

//Copy assignment operator
//overwrite an existing object
//operator= overwrite, vuole dire: come vuoi che si comporti la
//fn quando trova un = ? si puo usare per tutti gli operator:+-*/
//operator= is a language-integrated operator in c++
Fixed &Fixed::operator=(const Fixed &other)
{
	std::cout << "Copy assignment operator called" << std::endl;
	if (this != &other)
	{
		setRawBits(other.getRawBits());
	}
	return (*this);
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
	std::cout << "getRawBits member function called" << std::endl;
	return (value);
}
