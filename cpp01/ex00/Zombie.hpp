/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Zombie.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cacorrea <cacorrea@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/07 18:09:52 by cacorrea          #+#    #+#             */
/*   Updated: 2025/11/07 18:10:25 by cacorrea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ZOMBIE_HPP
# define ZOMBIE_HPP

#include <iostream>
#include <string>

class	Zombie
{
	private:
		std::string	name;
	
	public:
	//default constructor
		Zombie();
	//constructor
		Zombie(std::string	name);
	//destructor
		~Zombie();
	//member function
		void	announce(void);
};

//free functions
Zombie	*newZombie(std::string	name);//heap alloc because it is a ptr
void	randomChump(std::string	name);

#endif
