/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cacorrea <cacorrea@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/19 17:21:24 by cacorrea          #+#    #+#             */
/*   Updated: 2025/11/24 13:05:51 by cacorrea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"
#include "ScavTrap.hpp"
#include "FragTrap.hpp"
#include "DiamondTrap.hpp"

int	main(void)
{
	std::cout << std::endl;
	
	DiamondTrap	dt0;
	dt0.whoAmI();
	std::cout << std::endl;

	DiamondTrap	dt1("Ruby");
	dt1.whoAmI();
	std::cout << std::endl;

	DiamondTrap	dt2("Sapphire");
	dt2.whoAmI();
	std::cout << std::endl;

	DiamondTrap	dt3(dt1);//Ruby
	dt3.whoAmI();
	std::cout << std::endl;

	DiamondTrap	dt4("Emerald");
	dt4.whoAmI();
	std::cout << std::endl;

	dt0 = dt4;
	dt0.whoAmI();
	std::cout << std::endl;

	dt4.attack("Ruby");
	dt1.takeDamage(30);
	dt1.beRepaired(30);
	std::cout << std::endl;
	
	for (int i = 0; i < 4; i++)
	{
		dt2.attack("Emerald");
		dt4.takeDamage(30);
	}

	std::cout << std::endl;
	
	dt1.guardGate();
	dt2.highFivesGuys();
	std::cout << std::endl;
	
	return (0);
}
