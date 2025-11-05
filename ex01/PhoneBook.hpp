/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PhoneBook.hpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cacorrea <cacorrea@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/05 12:41:11 by cacorrea          #+#    #+#             */
/*   Updated: 2025/11/05 18:05:30 by cacorrea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PHONEBOOK_HPP
# define PHONEBOOK_HPP

#include <iostream>
#include <sstream>
#include <iomanip>
#include <cstdlib>//per exit in mac not needed
#include "Contact.hpp"

#define BLUE   "\033[0;94m"
#define GREEN  "\033[0;92m"
#define RESET  "\033[0m"

class	PhoneBook
{
	private:
		Contact		contacts[8];
		int			counter;
		int			index;
		std::string	getInput(const std::string prompt);
		std::string getInputNumber(void);
	
	public:
		PhoneBook(void);
		~PhoneBook(void);
		void	addContact(void);
		void	searchContact(void);
		void	printPhoneBookTable(void);
		int		getCounter(void) const;
};

# endif
