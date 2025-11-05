/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Contact.hpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cacorrea <cacorrea@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/05 12:39:00 by cacorrea          #+#    #+#             */
/*   Updated: 2025/11/05 13:05:18 by cacorrea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CONTACT_HPP
# define CONTACT_HPP

# include <iostream>

class	Contact
{
	private:
		std::string	firstName;
		std::string	lastName;
		std::string	nickname;
		std::string	phoneNumber;
		std::string	darkestSecret;

	public:
		Contact(void);
		Contact(std::string first_n, std::string last_n, std::string nick_n,\
			 std::string phone_nb, std::string ds);
		~Contact(void);
		//setters
		void		setFirstName(std::string first_n);
		void		setLastName(std::string last_n);
		void		setNickname(std::string nick_n);
		void		setPhoneNumber(std::string phone_nb);
		void		setDarkestSecret(std::string ds);
		//getters
		std::string	getFirstName(void) const;
		std::string	getLastName(void) const;
		std::string	getNickname(void) const;
		std::string	getPhoneNumber(void) const;
		std::string	getDarkestSecret(void) const;

		void	printContact() const;
};

#endif
