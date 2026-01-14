/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cacorrea <cacorrea@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/12 13:54:07 by cacorrea          #+#    #+#             */
/*   Updated: 2026/01/14 12:14:26 by cacorrea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include "ScalarConverter.hpp"

int main(int ac, char **av)
{
	if (ac != 2)
		std::cout << "usage: ./convert <value>" << std::endl;
	else
	{
		ScalarConverter::convert(av[1]);
	}
	return (0);
}