/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   BitcoinExchange.hpp                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cacorrea <cacorrea@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/12 13:13:41 by cacorrea          #+#    #+#             */
/*   Updated: 2026/03/02 19:22:55 by cacorrea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef BITCOINEXCHANGE_HPP
#define BITCOINEXCHANGE_HPP
#include <iostream>
#include <fstream>
#include <map>

class BitcoinExchange
{
	private:
		std::map <std::string, double> database;
	    bool isValidDate(const std::string& date) const;

	public:
		BitcoinExchange();
		BitcoinExchange(const BitcoinExchange& o);
		BitcoinExchange& operator=(const BitcoinExchange& o);
		~BitcoinExchange();

		void loadDatabase(const std::string& filecsv);
		void output(const std::string& inputfile);
		double getExchangeRate(const std::string& date) const;
};

#endif
