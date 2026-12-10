#include "Span.hpp"

Span::Span(unsigned int max) : _max(max) {
                                   // std::cout << "Default constructor called\n";
                               };

Span::Span(const Span &other) : _max(other._max), _data(other._data) {
                                    // std::cout << "Copy constructor called\n";
                                };

Span &Span::operator=(const Span &other)
{
    if (this != &other)
    {
        _max = other._max;
        _data = other._data;
    }
    return *this;
}

Span::~Span()
{
}

// memmber functions

void Span::addNumber(int n)
{
    if (_data.size() >= _max)
        throw SpanFullException();
    _data.push_back(n);
    // std::cout << "Number: " << n << " added\n";
}

int Span::shortestSpan() const
{
    if (_data.size() < 2)
        throw NoSpanException();
    std::vector<int> sorted(_data);
    std::sort(sorted.begin(), sorted.end());
    int smallestSpan = sorted[1] - sorted[0];
    for (size_t i = 1; i < sorted.size(); i++)
    {
        int gap = sorted[i] - sorted[i - 1];
        if (gap < smallestSpan)
            smallestSpan = gap;
    }
    return smallestSpan;
}

int Span::longestSpan() const
{
    if (_data.size() < 2)
        throw NoSpanException();
    int smallest = *std::min_element(_data.begin(), _data.end());
    int largest = *std::max_element(_data.begin(), _data.end());
    return largest - smallest;
}

// Exceptions

char const *Span::SpanFullException::what(void) const throw()
{
    return ("Span is Full");
}

char const *Span::NoSpanException::what(void) const throw()
{
    return ("Span is empty or too short");
}