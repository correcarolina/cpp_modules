/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cacorrea <cacorrea@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/05 12:40:32 by cacorrea          #+#    #+#             */
/*   Updated: 2025/11/05 12:44:58 by cacorrea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Contact.hpp"
#include "PhoneBook.hpp"

int	main(void)
{
	PhoneBook	phone_book;
	std::string	str;
	
	while (str != "EXIT")
	{
		std::cout << "Enter a command (ADD, SEARCH, EXIT): ";
		if (!std::getline(std::cin, str))
		{
			std::cout << "\nFound EOF" << std::endl;
			return (0);
		}
		if (str.empty() || (str != "ADD" && str != "SEARCH" && str != "EXIT"))
			std::cout << "Bad command, try again" << std::endl;
		else if (str == "ADD")
			phone_book.addContact();
		else if (str == "SEARCH")
		{
			if (phone_book.getCounter() == 0)
				std::cout << "The phone book is empty. Add some contacts first\n";
			else
			{
				phone_book.printPhoneBookTable();
				phone_book.searchContact();
			}
		}
	}
	return (0);
}
