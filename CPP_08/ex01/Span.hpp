
#ifndef SPAN_HPP
#define SPAN_HPP

#include <vector>
#include <exception>
#include <iostream>
#include <algorithm>

class Span
{
private:
    unsigned int _max;
    std::vector<int> _data;

public:
    Span(unsigned int max);
    Span(const Span &other);
    Span &operator=(const Span &other);
    ~Span();

    // member funtions
    void addNumber(int n);
    int shortestSpan() const;
    int longestSpan() const;

    template <typename It>
    void addRange(It begin, It end)
    {
        if (std::distance(begin, end) > static_cast<long>(_max - _data.size()))
            throw SpanFullException();
        _data.insert(_data.end(), begin, end);
    }

    class SpanFullException : public std::exception
    {
    public:
        virtual const char *what() const throw();
    };

    class NoSpanException : public std::exception
    {
    public:
        virtual const char *what() const throw();
    };
};

#endif