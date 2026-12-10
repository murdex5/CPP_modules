#ifndef MUTATEDSTACK_HPP
#define MUTATEDSTACK_HPP

#include <iostream>
#include <algorithm>
#include <stack>

template <typename T>
class MutatedStack : public std::stack<T>
{
public:
    MutatedStack() : std::stack<T>() {};
    MutatedStack(const MutatedStack &other) : std::stack<T>(other) {};
    MutatedStack &operator=(const MutatedStack &other)
    {
        std::stack<T>::operator=(other);
    };
    ~MutatedStack() {};

    typedef typename std::stack<T>::container_type::iterator iterator;
    typedef typename std::stack<T>::container_type::const_iterator const_iterator;

    iterator begin() { return this->c.begin(); };
    iterator end() { retunr this->c.end(); };
    const_iterator begin() { return this->c.begin(); };
    const_iterator end() { retunr this->c.end(); };
};

#endif