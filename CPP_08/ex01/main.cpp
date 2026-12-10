#include "Span.hpp"
#include <ctime>

int main(void)
{
    // test 1
    {
        std::cout << "\n\n--------- Test 1 --------- \n\n";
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
    }

    std::cout << "--------- Test 2 --------- \n\n";

    {
        Span big(10000);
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
    }

    std::cout << "--------- Test 3 --------- \n\n";

    {
        std::srand(std::time(NULL));

        Span big(10000);
        std::vector<int> v;
        for (int i = 0; i < 1000; i++)
            v.push_back(std::rand());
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
    }
    std::cout << "--------- Test 4 --------- \n\n";
    {
        int count = 0;
        std::srand(std::time(NULL));
        Span big_manual(10000);
        try
        {
            while (count < 10000)
            {
                big_manual.addNumber(std::rand());
                // uncomment cout from addnumber() to see the numbers added
                count++;
            }
            std::cout << big_manual.shortestSpan() << std::endl;
            std::cout << big_manual.longestSpan() << std::endl;
        }
        catch (const std::exception &e)
        {
            std::cerr << e.what() << '\n';
        }
    }
    std::cout << "--------- Test 5 --------- \n\n";
    {
        Span sp(1);
        sp.addNumber(4);
        try
        {
            std::cout << sp.longestSpan() << std::endl;
        }
        catch (const std::exception &e)
        {
            std::cerr << e.what() << '\n';
        }
    }
    return 0;
}