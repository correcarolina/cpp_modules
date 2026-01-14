/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScalarConverter.hpp                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cacorrea <cacorrea@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/19 10:44:51 by cacorrea          #+#    #+#             */
/*   Updated: 2026/01/14 14:47:41 by cacorrea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SCALARCONVERTER_HPP
# define SCALARCONVERTER_HPP

# include <iostream>
# include <string>
# include <iomanip>//fixed, setprecision
# include <cctype>//isdigit
# include <cstdlib>//strtol, strtof, strtod
# include <climits>
# include <cmath>

enum lType
{
	CHAR,
	PSEUDO,
	INT,
	FLOAT,
	DOUBLE,
	INVALID
};

class ScalarConverter
{
	private:
		ScalarConverter();
		ScalarConverter(const ScalarConverter& other);
		~ScalarConverter();
		ScalarConverter&	operator=(const ScalarConverter& other);
	
		static lType	getType(const std::string &input);
		static lType	getNumericType(const std::string &input);
		static void		printChar(const long value);
		static void		printInt(const long l);
		static void		printDouble(const double d);
		static void		printFloat(const float f);
		static void		printPseudo(const std::string &input);
		static void		printInvalid(void);

		static void		convertFromInt(const std::string &input);
		static void		convertFromChar(const std::string &input);
		static void		convertFromFloat(const std::string &input);
		static void		convertFromDouble(const std::string &input);
	
	public:
		static	void convert(const std::string &input);
};

#endif