/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cacorrea <cacorrea@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/28 12:22:40 by cacorrea          #+#    #+#             */
/*   Updated: 2026/01/28 12:22:43 by cacorrea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "whatever.hpp"
#include <sstream>
#include <string>

int	main(int ac, char **av)
{
	int	a;
	int	b;

	if (ac != 3)
	{
		std::cout << "usage: ./whatever <int> <int>" << std::endl;
		return (0);
	}
	std::stringstream ss(av[1]);
	if (!(ss >> a))
	{
		std::cerr << "Invalid input for a" << std::endl;
		return 1;
	}
	std::stringstream ss1(av[2]);
	if (!(ss1 >> b))
	{
		std::cerr << "Invalid input for b" << std::endl;
		return 2;
	}
	std::cout << YELLOW << "+++++++++++++++++ TESTING NUMBERS +++++++++++++++++" << std::endl;
	std::cout << RESET << "input:" << std::endl;
	std::cout << "a = " << a << std::endl;
	std::cout << "b = " << b << std::endl;
	std::cout << "the min number is: " << min<int>(a, b) << std::endl;
	std::cout << "the max number is: " << max<int>(a, b) << std::endl;
	std::cout << "++++++++++++++++ SWAPPING a and b +++++++++++++++++" << std::endl;
	swap<int> (a, b);
	std::cout << "a = " << a << std::endl;
	std::cout << "b = " << b << std::endl;

	std::cout << RED << "+++++++++++++++++ TESTING STRINGS +++++++++++++++++" << std::endl;
	std::string	s1 = "hello";
	std::string	s2 = "world";
	std::cout << RESET << "strings are:" << std::endl;
	std::cout << "s1 = " << s1 << std::endl;
	std::cout << "s2 = " << s2 << std::endl;
	std::cout << "the min is: " << ::min<std::string>(s1, s2) << std::endl;
	std::cout << "the max is: " << ::max<std::string>(s1, s2) << std::endl;
	std::cout << "+++++++++++++++ SWAPPING s1 and s2 ++++++++++++++++" << std::endl;
	::swap<std::string> (s1, s2);
	std::cout << "s1 = " << s1 << std::endl;
	std::cout << "s2 = " << s2 << std::endl;

	std::cout << GREEN << "++++++++++++++++++ TESTING CHARS ++++++++++++++++++" << std::endl;
	char	c1 = 'a';
	char	c2 = 'z';
	std::cout << RESET << "characters are:" << std::endl;
	std::cout << "c1 = " << c1 << std::endl;
	std::cout << "c2 = " << c2 << std::endl;
	std::cout << "the min is: " << min<char>(c1, c2) << std::endl;
	std::cout << "the max is: " << max<char>(c1, c2) << std::endl;
	std::cout << "+++++++++++++++ SWAPPING c1 and c2 ++++++++++++++++" << std::endl;
	swap<char> (c1, c2);
	std::cout << "c1 = " << c1 << std::endl;
	std::cout << "c2 = " << c2 << std::endl;

	return (0);
}

/*subject's main
int main( void )
{
	int a = 2;
	int b = 3;
	::swap( a, b );
	std::cout << "a = " << a << ", b = " << b << std::endl;
	std::cout << "min( a, b ) = " << ::min( a, b ) << std::endl;
	std::cout << "max( a, b ) = " << ::max( a, b ) << std::endl;
	std::string c = "chaine1";
	std::string d = "chaine2";
	::swap(c, d);
	std::cout << "c = " << c << ", d = " << d << std::endl;
	std::cout << "min( c, d ) = " << ::min( c, d ) << std::endl;
	std::cout << "max( c, d ) = " << ::max( c, d ) << std::endl;
	return 0;
}*/