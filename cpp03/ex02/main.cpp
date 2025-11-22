/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cacorrea <cacorrea@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/19 17:21:24 by cacorrea          #+#    #+#             */
/*   Updated: 2025/11/22 19:13:23 by cacorrea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"
#include "ScavTrap.hpp"
#include "FragTrap.hpp"

int	main(void)
{
	FragTrap	ft0;
	FragTrap	ft1("Luigi");
	FragTrap	ft2("Mario");
	FragTrap	ft3(ft1);
	ScavTrap	st0;
	ScavTrap	st1("Bob");
	ScavTrap	st2("Alice");
	ScavTrap	st3(st1);
	
	std::cout << std::endl;
	
	st0 = st2;
	ft1.attack("Mario");
	ft2.takeDamage(30);
	ft2.beRepaired(30);
	std::cout << std::endl;
	for (int i = 0; i < 6; i++)
	{
		st1.attack("Alice");
		st2.takeDamage(20);
	}
	st2 = st0;
	st0.guardGate();
	std::cout << std::endl;
	for (int i = 0; i < 4; i++)
	{
		ft2.attack("Luigi");
		ft3.takeDamage(30);	
	}
	ft2.highFivesGuys();
	ft3 = ft2;
	ft3.highFivesGuys();
	std::cout << std::endl;
	return (0);
}
