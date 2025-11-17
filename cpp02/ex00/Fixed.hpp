/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cacorrea <cacorrea@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/16 15:17:49 by cacorrea          #+#    #+#             */
/*   Updated: 2025/11/16 17:53:03 by cacorrea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FIXED_HPP
# define FIXED_HPP

# include <iostream>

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
	Fixed(void);//init value = 0
	Fixed(int	value);//parametrized constructor
	Fixed(const Fixed &fix_nb);//copy constructor
	Fixed &operator=(const Fixed &fix_nb);//copy assignment operator
	~Fixed();
	//setter
	void	setRawBits(int const raw);//set the value of the fixed_point value
	//getter
	int		getRawBits(void) const;//get the value of the fixed_point value
};

#endif
