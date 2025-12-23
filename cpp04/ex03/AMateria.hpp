/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AMateria.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cacorrea <cacorrea@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/25 16:20:26 by cacorrea          #+#    #+#             */
/*   Updated: 2025/12/01 13:36:01 by cacorrea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef AMATERIA_HPP
# define AMATERIA_HPP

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
		~AMateria();
		
		AMateria&			operator=(AMateria const& other);
		virtual AMateria*	clone() const = 0;
		virtual void		use(ICharacter& target);
};
#endif