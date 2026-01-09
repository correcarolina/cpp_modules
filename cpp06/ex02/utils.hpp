#ifndef UTILS_HPP
# define UTILS_HPP

#include <iostream>
#include <exception>
#include <cstdlib>
#include <ctime>
#include "Base.hpp"
#include "A.hpp"
#include "B.hpp"
#include "C.hpp"

# define GREEN	"\e[32m"
# define PURPLE	"\e[35m"
# define CYAN	"\e[36m"
# define RESET	"\e[0m"

Base	*generate(void);
void	identify(Base* p);
void	identify(Base& p);

#endif