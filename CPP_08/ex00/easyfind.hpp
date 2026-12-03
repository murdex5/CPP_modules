#ifndef EASYFIND_HPP
#define EASYFIND_HPP

#include <algorithm>
#include <exception>

class NotFoundException : public std::exception
{
public:
    virtual const char *what() const throw()
    {
        return "easyfind: value not found";
    }
};

#include "easyfind.tpp"

#endif