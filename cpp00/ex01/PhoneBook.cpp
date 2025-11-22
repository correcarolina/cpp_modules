/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PhoneBook.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cacorrea <cacorrea@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/05 12:41:02 by cacorrea          #+#    #+#             */
/*   Updated: 2025/11/16 17:22:46 by cacorrea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PhoneBook.hpp"

//default constructor
PhoneBook::PhoneBook() : counter(0), index(0) 
{
	std::cout << BLUE << "Hello from your new crappy phonebook\n" << RESET 
	<< "You can add up to 8 contacts" << std::endl; 
}
//contacts[8] are default-constructed automatically, all is set to 0

//distructor
PhoneBook::~PhoneBook()
{
	std::cout << BLUE << "Bye from your crappy phonebook" << RESET << std::endl;
}

static bool isValidNumber(const std::string &str)
{
	for (size_t i = 0; i < str.length(); i++)
	{
		if (!std::isdigit(str[i]))
			return false;
	}
	return !str.empty();
}

std::string PhoneBook::getInputNumber(void)
{
	std::string input;

	while (true)
	{
		std::cout << "Phone number: ";
		if (!std::getline(std::cin, input))
		{
			std::cout << "\nEOF detected, exiting phonebook.\n";
			exit(0);
		}

		if (input.empty())
		{
			std::cout << "Please fill the field.\n";
			continue;
		}
		if (!isValidNumber(input))
		{
			std::cout << "Invalid phone number, use digits only.\n";
			continue;
		}
		return input; // valid number
	}
}

std::string	PhoneBook::getInput(const std::string prompt)
{
	std::string input;
	std::cout << prompt;
	if (!std::getline(std::cin, input))
	{
		std::cout << "\nEOF detected, exiting phonebook.\n";
        exit(0);	
	}
	while (input.empty())
	{
		std::cout << "Please fill the camp\n";
		std::cout << prompt;
		if (!std::getline(std::cin, input))
		{
			std::cout << "\nEOF detected, exiting phonebook.\n";
			exit(0);	
		}
	}
	return (input);
}

void PhoneBook::addContact()
{
	Contact	contact;

	contact.setFirstName(getInput("First name: "));
	contact.setLastName(getInput("Last name: "));
	contact.setNickname(getInput("Nickname: "));
	contact.setPhoneNumber(getInputNumber());
	contact.setDarkestSecret(getInput("Darkest secret: "));
	contacts[index % 8] = contact;
	index++;
	if (counter < 8)
		counter++;
}

int		PhoneBook::getCounter(void) const
{
	return (counter);
}

static void	print_camp(std::string camp)
{
	if (camp.length() > 10)
        std::cout << camp.substr(0, 9) + ".";
    else
        std::cout << std::setw(10) << camp;
}

void	PhoneBook::printPhoneBookTable(void)
{
	std::cout << BLUE << "|     Index|First Name| Last Name|  Nickname|" 
	<< RESET << std::endl;
	for (int i = 0; i < getCounter(); i++)
	{
		std::cout << BLUE << "|" << RESET;
		std::cout << std::setw(10) << i;
		std::cout << BLUE << "|" << RESET;
		print_camp(contacts[i].getFirstName());
		std::cout << BLUE << "|" << RESET;
		print_camp(contacts[i].getLastName());
		std::cout << BLUE << "|" << RESET;
		print_camp(contacts[i].getNickname());
		std::cout << BLUE << "|" << RESET;
		std::cout << std::endl;
	}
}

void PhoneBook::searchContact(void)
{
	int			index;
	std::string input;
	bool 		done;

	done = false;
	while (!done) 
	{
		std::cout << "Type the index to display: ";
		if (!std::getline(std::cin, input))
		{
			std::cout << "\nEOF detected, exiting phonebook.\n";
			exit(0);	
		}
		std::stringstream ss(input);//serve per fare l'atoi, ss e uno stream come sdtin o stdout, e si puo manipolare
		if (!(ss >> index) || !(ss.eof())) //mettendo l'input di ss in index(int) lo converte in int
		{
			std::cout << "Invalid input (not a number)\n";
			continue;
		}
		if (index < 0 || index >= getCounter())
		{
			std::cout << "Index not valid\n";
			continue;
		}
		contacts[index].printContact();
		done = true;
	}
}

