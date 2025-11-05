/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Contact.cpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cacorrea <cacorrea@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/05 12:38:46 by cacorrea          #+#    #+#             */
/*   Updated: 2025/11/05 14:27:07 by cacorrea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Contact.hpp"

//default constructor, when it gets no parameters
Contact::Contact()
{
	firstName = "";
	lastName = "";
	nickname = "";
	phoneNumber = "";
	darkestSecret = "";
}

//constructor
Contact::Contact(std::string first_n, std::string last_n, std::string nick_n,\
	 std::string phone_nb, std::string ds)
{
	firstName = first_n;
	lastName = last_n;
	nickname = nick_n;
	phoneNumber = phone_nb;
	darkestSecret = ds;
}

/* si puo scrivere anche cosi:
Contact::Contact(std::string first_n, std::string last_n,
	std::string nick_n, std::string phone_nb, std::string ds)
: firstName(first_n), lastName(last_n),
nickname(nick_n), phoneNumber(phone_nb), darkestSecret(ds) {}
 */

//distructor
Contact::~Contact() {};

//setters
void Contact::setFirstName(std::string first_n)
{ 
	firstName = first_n; 
}

void Contact::setLastName(std::string last_n)
{
	lastName = last_n;
}

void Contact::setNickname(std::string nick_n)
{ 
	nickname = nick_n; 
}

void Contact::setPhoneNumber(std::string phone_nb)
{
	phoneNumber = phone_nb;
}

void Contact::setDarkestSecret(std::string ds)
{
	darkestSecret = ds;
}

//getters
std::string	Contact::getFirstName(void) const
{ 
	return (firstName); 
}

std::string	Contact::getLastName(void) const
{
	return (lastName); 
}

std::string	Contact::getNickname(void) const
{ 
	return (nickname);
}

std::string	Contact::getPhoneNumber(void) const
{
	return (phoneNumber);
}

std::string	Contact::getDarkestSecret(void) const
{
	return (darkestSecret);
}

void	Contact::printContact() const
{
	std::cout << "First Name: " << firstName << std::endl;
	std::cout << "Last Name: " << lastName << std::endl;
	std::cout << "Nickname: " << nickname << std::endl;
	std::cout << "Phone Number: " << phoneNumber << std::endl;
	std::cout << "Darkest Secret: " << darkestSecret << std::endl;
}
