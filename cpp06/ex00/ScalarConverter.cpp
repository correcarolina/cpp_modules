/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScalarConverter.cpp                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cacorrea <cacorrea@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/19 10:44:25 by cacorrea          #+#    #+#             */
/*   Updated: 2025/12/23 13:17:49 by cacorrea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include <iostream>
# include <string>
# include <stdexcept>
# include <sstream>//per tirare fuori un int da una stringa

include any header you need in order to
handle numeric limits and special values.

funzioni che posso usare per convertire
atoi / atof
strtol
strtof
strtod

Printing "impossible" for invalid conversions
Printing "Non displayable" for non-printable chars

**** PSEUDO LITERALS ************* handle first
You have to handle these pseudo-literals as well (you know, for science): -inff, +inff,
and nanf. LIST:nan, nanf, inf, +inf, -inf, inff, +inff, inff
nan = not a number, es 0/0 undefined or impossible		type double (nan is stored in a double)
so if i receveive a string nan:
| Target   | Result     |
| -------- | ---------- |
| `char`   | impossible |
| `int`    | impossible |
| `float`  | `nanf`     |
| `double` | `nan`      |

this is a table with all the pseudo literals:
| Literal         | Meaning           | Type   |
| --------------- | ----------------- | ------ |
| `nan`           | Not a Number      | double |
| `nanf`          | Not a Number      | float  |
| `inf`, `+inf`   | Positive infinity | double |
| `-inf`          | Negative infinity | double |
| `inff`, `+inff` | Positive infinity | float  |
| `-inff`         | Negative infinity | float  |



********* CHAR **********
If you get a single character string (like b) no quotes and it is not a digit, it is a char
If you get a single character string (like '7'), (inside single quotes) it’s a char.
If you get something like "7" (without the single quotes), it’s an integer, not a char.

************ INT *****************
all are digits (not '.' or other things), may start with + or -

*********** FLOAT ****************
If the string ends with f (like 4.2f, -inff), it should be treated as a float
special cases of type float are: nan, +inf, inf and -inf

************** DOUBLE *********************
nessuna delle precedenti, quindi quello che e rimasto

class ScalarConverter
{
	private:
		ScalarConverter();
		ScalarConverter(const ScalarConverter& other);
		~ScalarConverter();
		ScalarConverter&	operator=(const ScalarConverter& other);
	public:
		static	void convert(std::string input);
};

ScalarConverter::ScalarConverter(const ScalarConverter& other)
{
}

ScalarConverter::~ScalarConverter()
{
}

