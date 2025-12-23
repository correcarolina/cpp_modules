/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AMateria.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cacorrea <cacorrea@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/25 16:20:16 by cacorrea          #+#    #+#             */
/*   Updated: 2025/12/01 13:37:50 by cacorrea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include <iostream>
# include <string>
# include "ICharacter.hpp"

class AMateria
{
	protected:
		std::string	type;
	public:
		AMateria(std::string const& type);
		AMateria(AMateria const& other);
		virtual	~AMateria();
		
		AMateria&			operator=(AMateria const& other);
		virtual AMateria*	clone() const = 0;
		virtual void		use(ICharacter& target);
};

AMateria::AMateria(std::string const& type) : type(type)
{
	std::cout << "AMateria " << type << " parametrized constructor called" 
	<< std::endl;
}

AMateria::AMateria(AMateria const& other) : type(other.type)
{
	std::cout << "AMateria copy constructor called" << std::endl;
}

AMateria::~AMateria()
{
	std::cout << "AMateria destructor called" << std::endl;
}

AMateria&	AMateria::operator=(AMateria const& other)
{
	if (this != &other)
	{
		type = other.type;
	}
	std::cout << "AMateria copy assignment operator called for " << type << std::endl;
	return (*this);
}

void	AMateria::use(ICharacter& target)
{
	(void)target;
}

