/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Zombie.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cacorrea <cacorrea@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/07 18:09:13 by cacorrea          #+#    #+#             */
/*   Updated: 2025/11/07 18:10:50 by cacorrea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

//default constructor
Zombie::Zombie() : name("Zed") {}

//constructor
Zombie::Zombie(std::string  n) : name(n) {}

//distructor
Zombie::~Zombie()
{
    std::cout << name << " destroyed" << std::endl;
}

//announce function
void    Zombie::announce(void)
{
    std::cout << name << ": BraiiiiiiinnnzzzZ..." << std::endl;
}
