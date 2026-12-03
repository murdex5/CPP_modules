#ifndef EASYFIND_TPP
#define EASYFIND_TPP

#include "easyfind.hpp"

template <typename T>
typename T::iterator easyfind(T &in, int i)
{
    typename T::iterator it = std::find(in.begin(), in.end(), i);
    if (it == in.end())
        throw NotFoundException();
    return it;
}

template <typename T>
typename T::const_iterator easyfind(const T &in, int i)
{
    typename T::const_iterator it = std::find(in.begin(), in.end(), i);
    if (it == in.end())
        throw NotFoundException();
    return it;
}
#endif