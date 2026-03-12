/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   BitcoinExchange.cpp                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cacorrea <cacorrea@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/12 13:13:33 by cacorrea          #+#    #+#             */
/*   Updated: 2026/03/02 20:01:43 by cacorrea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "BitcoinExchange.hpp"

BitcoinExchange::BitcoinExchange() {this->loadDatabase("data.csv");}

BitcoinExchange::BitcoinExchange(const BitcoinExchange& o)
{
	database = o.database;
}

BitcoinExchange& BitcoinExchange::operator=(const BitcoinExchange& o)
{
	if(this != &o)
		database = o.database;
	return(*this);
}

BitcoinExchange::~BitcoinExchange() {}

void BitcoinExchange::loadDatabase(const std::string& filecsv)
{
	std::string line;
	std::string date;
	double rate;
	size_t pos;
	std::ifstream infile(filecsv.c_str());
	if (!infile)
	{
		std::cerr << "Error: can not open file" << std:: endl;
		return;
	}
	std::getline(infile, line);
	while (std::getline(infile, line))
	{
		if (line.empty())
			continue;
		pos = line.find(',');
		if (pos == std::string::npos )
			continue;
		date = line.substr(0, pos);
		rate = atof(line.substr(pos + 1).c_str());
		database.insert(std::make_pair(date, rate));
	}
}

bool BitcoinExchange::isValidDate(const std::string& date) const
{
	if (date.length() != 10)
		return (false);
	if (date[4] != '-' || date[7] != '-')
		return (false);
	int y = atoi(date.substr(0, 4).c_str());
	int m = atoi(date.substr(5, 2).c_str());
	int d = atoi(date.substr(8, 2).c_str());
	if (y < 2008 || y > 2026 || m < 1 || m > 12 || d < 1 || d > 31)
		return (false);
	if (m == 2 && d == 29 && (y != 2008 && y != 2012 && y != 2016 && y != 2020 && y != 2024))
		return (false);
	else if ((m == 4 || m == 6 || m == 9 || m == 11) && d == 31)
		return (false);
	return (true);
}

void BitcoinExchange::output(const std::string& inputfile)
{
	std::string line;
	std::string date;
	double value;
	double rate;
	size_t pos;

//controllare che il file sia txt
	std::ifstream infile(inputfile.c_str());
	if (!infile)
	{
		std::cerr << "Error: could not open file" << std:: endl;
		return;
	}
	std::getline(infile, line);
	while (std::getline(infile, line))
	{
		if (line.empty())
			continue;
		pos = line.find('|');
		if (pos == std::string::npos )
		{
			std::cout << "Error: bad input => "<< line << std:: endl;
			continue;
		}

		date = line.substr(0, pos - 1);
		if (!isValidDate(date))
			std::cerr << "Error: bad input => " << date << std::endl;
		value = atof(line.substr(pos + 2).c_str());
		if (value < 0)
		{
			std::cout << "Error: not a positive number." << std:: endl;	
			continue;	
		}
		if (value > 1000)
		{
			std::cout << "Error: too large a number." << std:: endl;
			continue;
		}
		try
		{
			rate = getExchangeRate(date);
			std::cout << date << " => " << value << " = " << value * rate << std:: endl;	
		}
		catch(const std::exception& e)
		{
			std::cerr << e.what() << '\n';
		}
	}
}
double BitcoinExchange::getExchangeRate(const std::string& date) const
{
	std::map<std::string, double>::const_iterator it;
	
	if (database.empty())
		throw std::runtime_error("Database is empty");

	it = database.lower_bound(date);
	// exact date
	if (it != database.end() && it->first == date)
	{
		return (it->second);
	}
	// non c'è data precedente
	else if (it == database.begin())
	{
		throw std::runtime_error("Error: no exchange rate for this date or precedent date");
	}
	// no exact date, return the precedent date
	else
	{
		--it;
		return (it->second);
	}
}
