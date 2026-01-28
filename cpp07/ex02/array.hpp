/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   array.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cacorrea <cacorrea@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/28 12:24:00 by cacorrea          #+#    #+#             */
/*   Updated: 2026/01/28 12:24:01 by cacorrea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ARRAY_HPP
# define ARRAY_HPP

# include <iostream>
# include <stdexcept>

template <typename T>
class Array
{
	private:
		unsigned int	_n;
		T				*a;
	
	public:
		Array() : _n(0), a(NULL) {}

		Array(unsigned int n) : _n(n), a(new T[n]()){}
		
		Array(const Array& other) : _n(other._n)
		{
			if (_n > 0)
			{
				this->a = new T[_n]();
				for (unsigned int i = 0; i < _n; i++)
					this->a[i] = other.a[i];
			}
			else
				this->a = NULL;
		}

		Array &operator=(const Array& other)
		{
			if (this != &other)
			{
				if (a)
					delete[] this->a;
				this->_n = other._n;
				if (other._n > 0)
				{
					this->a = new T[other._n]();
					for (unsigned int i = 0; i < _n; i++)
						this->a[i] = other.a[i];
				}
				else
					this->a = NULL;
			}
			return (*this);
		}

		~Array()
		{
			if (this->a != NULL)
				delete[] this->a;
		}

		unsigned int size(void) const
		{
			return (_n);
		}

		class OutOfBoundsException : public std::exception
		{
			public:
				virtual const char* what() const throw()
				{
					return ("Index is out of bounds");
				}
        };

		// operator [] read and write 
		T &operator[](unsigned int i)
		{
			if (i >= _n)
				throw OutOfBoundsException();
			return (a[i]);
		}

		// const operator [] read only
		const T &operator[](unsigned int i) const
		{
			if (i >= _n)
				throw OutOfBoundsException();
			return (a[i]);
		}
};

/* template <typename T>
std::ostream &	operator<<(std::ostream &os, Array<T> &obj) {
    for (unsigned int i = 0; i < obj.size(); ++i) {
        os << "[" << obj[i] << "] ";
    }
    return (os);
} */
template <typename T>
std::ostream &operator<<(std::ostream &os, Array<T> &a)
{
	for (unsigned int i = 0; i < a.size(); i++)
		os << "[" << a[i] << "] ";
	os << std::endl;
	return (os);
}

template <typename T>
std::ostream &operator<<(std::ostream &os, const Array<T> &a)
{
	for (unsigned int i = 0; i < a.size(); i++)
		os << "[" << a[i] << "] ";
	os << std::endl;
	return (os);
}

#endif



/*Develop a class template Array that contains elements of type T and that implements
the following behavior and functions:
• Construction with no parameter: Creates an empty array.
• Construction with an unsigned int n as a parameter: Creates an array of n elements
initialized by default.
Tip: Try to compile int * a = new int(); then display *a.
• Construction by copy and assignment operator. In both cases, modifying either the
original array or its copy after copying musn’t affect the other array.
• You MUST use the operator new[] to allocate memory. Preventive allocation (allocating memory in advance) is forbidden. Your program must never access nonallocated memory.
• Elements can be accessed through the subscript operator: [ ].
• When accessing an element with the [ ] operator, if its index is out of bounds, an
std::exception is thrown.
• A member function size() that returns the number of elements in the array. This
member function takes no parameters and must not modify the current instance.*/