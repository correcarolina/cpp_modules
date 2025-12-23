/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ICharacter.hpp                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cacorrea <cacorrea@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/25 16:34:29 by cacorrea          #+#    #+#             */
/*   Updated: 2025/11/26 13:52:25 by cacorrea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ICHARACTER_HPP
# define ICHARACTER_HPP

# include <iostream>
# include <string>

class ICharacter
{
	public:
		virtual						~ICharacter() {}
		virtual	std::string	const&	getName() const = 0;
		virtual	void 				equip(AMateria* m) = 0;
		virtual	void 				unequip(int idx) = 0;//not delete materia
		virtual	void 				use(int idx, ICharacter& target) = 0;//usa la materia nel indice
};

#endif