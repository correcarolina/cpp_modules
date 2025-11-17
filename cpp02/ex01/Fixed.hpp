/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cacorrea <cacorrea@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/16 15:17:49 by cacorrea          #+#    #+#             */
/*   Updated: 2025/11/17 12:18:15 by cacorrea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FIXED_HPP
# define FIXED_HPP

# include <iostream>
# include <cmath>

/*forma canonica:
• Default constructor
• Copy constructor
• Copy assignment operator
• Destructor*/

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
};

std::ostream &operator<<(std::ostream &outs, const Fixed &fixed);

#endif
