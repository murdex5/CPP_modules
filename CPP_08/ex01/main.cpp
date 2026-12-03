#include "Span.hpp"
#include <list>
int main(void)
{
    Span sp = Span(5);
    sp.addNumber(6);
    sp.addNumber(3);
    sp.addNumber(17);
    sp.addNumber(9);
    sp.addNumber(11);
    std::cout << sp.shortestSpan() << std::endl;
    std::cout << sp.longestSpan() << std::endl;

    try
    {
        sp.addNumber(12);
    }
    catch (const std::exception &e)
    {
        std::cout << "Caught: " << e.what() << std::endl;
    }

    Span big = Span(10000);
    std::vector<int> v;
    for (int i = 0; i < 10000; i++)
        v.push_back(i * 3);
    try
    {
        big.addRange(v.begin(), v.end());
        std::cout << big.shortestSpan() << std::endl;
        std::cout << big.longestSpan() << std::endl;
    }
    catch (const std::exception &e)
    {
        std::cout << "Caught: " << e.what() << std::endl;
    }

    return 0;
}