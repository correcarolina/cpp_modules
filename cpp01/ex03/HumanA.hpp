/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanA.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cacorrea <cacorrea@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/07 18:45:00 by cacorrea          #+#    #+#             */
/*   Updated: 2025/11/10 11:07:43 by cacorrea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef HUMANA_HPP
# define HUMANA_HPP

#include <iostream>
#include <string>
#include "Weapon.hpp"

//allways have a weapon
class	HumanA
{
	private:
		std::string	name;
		Weapon		&weapon;
	
	public:
	//constructor
		HumanA(std::string	name, Weapon &weapon);
	//destructor
		~HumanA(void);
	//function member
		void	attack(void);
};

#endif
