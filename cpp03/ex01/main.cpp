/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cacorrea <cacorrea@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/19 17:21:24 by cacorrea          #+#    #+#             */
/*   Updated: 2025/11/21 19:00:37 by cacorrea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"
#include "ScavTrap.hpp"

int	main(void)
{
	ScavTrap	st0;
	ScavTrap	st1("TrapBob");
	ScavTrap	st2("TrapAlice");
	ScavTrap	st3(st1);//TrapBob
	
	std::cout << std::endl;
	st1.attack("TrapAlice");//Bob attacks Alice
	st2.takeDamage(20);//Alice take damage
	st2.attack("TrapBob");
	st3.takeDamage(20);
	st3.beRepaired(30);
	st0 = st2;//TrapAlice
	st0.guardGate();
	std::cout << std::endl;
	return (0);
}
