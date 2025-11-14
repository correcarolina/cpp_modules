/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Weapon.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cacorrea <cacorrea@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/07 18:44:34 by cacorrea          #+#    #+#             */
/*   Updated: 2025/11/14 16:27:59 by cacorrea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef WEAPON_HPP
# define WEAPON_HPP

#include <iostream>
#include <string>

class	Weapon
{
	private:
		std::string	type;
	
	public:
	//default constructor
		Weapon(void);
	//constructor
		Weapon(std::string	type);
	//destructor
		~Weapon(void);
	//setter
		void	setType(const std::string& weapon_type);
	//getter
		const	std::string&	getType(void) const;
};

#endif
