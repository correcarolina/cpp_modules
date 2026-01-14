/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cacorrea <cacorrea@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/14 12:52:53 by cacorrea          #+#    #+#             */
/*   Updated: 2026/01/14 12:52:54 by cacorrea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "utils.hpp"

int	main(void)
{
	Base	*ptr;
	srand(time(NULL));

	for (int i = 0; i < 5; i++)
	{
		ptr = generate();
		identify(ptr);
		identify(*ptr);
		delete(ptr);
	}
	return (0);
}