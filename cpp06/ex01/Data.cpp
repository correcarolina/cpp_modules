#include "Data.hpp"

std::ostream& operator<<(std::ostream& os, const Data& data)
{
    os << "Data structure content:" << std::endl
       << "name:   " << data.name << std::endl
       << "number: " << data.number << std::endl;
    return (os);
}
