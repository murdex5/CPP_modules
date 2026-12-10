#include "MutantStack.hpp"
#include <list>

static void testSubject(void)
{
    std::cout << "--- MutantStack ---" << std::endl;
    MutantStack<int> mstack;

    mstack.push(5);
    mstack.push(17);
    std::cout << mstack.top() << std::endl;
    mstack.pop();
    std::cout << mstack.size() << std::endl;
    mstack.push(3);
    mstack.push(5);
    mstack.push(737);
    mstack.push(0);

    MutantStack<int>::iterator it = mstack.begin();
    MutantStack<int>::iterator ite = mstack.end();
    ++it;
    --it;
    while (it != ite)
    {
        std::cout << *it << std::endl;
        ++it;
    }
    std::stack<int> s(mstack); // conversion to a plain std::stack
}

static void testList(void)
{
    std::cout << "--- std::list ---" << std::endl;
    std::list<int> mstack;

    mstack.push_back(5);
    mstack.push_back(17);
    std::cout << mstack.back() << std::endl;
    mstack.pop_back();
    std::cout << mstack.size() << std::endl;
    mstack.push_back(3);
    mstack.push_back(5);
    mstack.push_back(737);
    mstack.push_back(0);

    std::list<int>::iterator it = mstack.begin();
    std::list<int>::iterator ite = mstack.end();
    ++it;
    --it;
    while (it != ite)
    {
        std::cout << *it << std::endl;
        ++it;
    }
}

static void testCopy(void)
{
    std::cout << "--- copy / assignment ---" << std::endl;
    MutantStack<int> a;
    a.push(1);
    a.push(2);
    a.push(3);

    MutantStack<int> b(a); // copy constructor
    b.push(4);
    std::cout << "a size: " << a.size() << " (expect 3)" << std::endl;
    std::cout << "b size: " << b.size() << " (expect 4)" << std::endl;

    MutantStack<int> c;
    c = a; // assignment
    c.pop();
    std::cout << "a size: " << a.size() << " (expect 3)" << std::endl;
    std::cout << "c size: " << c.size() << " (expect 2)" << std::endl;
}

static void printConst(MutantStack<int> &s)
{
    MutantStack<int>::const_iterator it = s.begin();
    MutantStack<int>::const_iterator ite = s.end();

    while (it != ite)
    {
        std::cout << *it << " ";
        ++it;
    }
    std::cout << std::endl;
}

static void testConst(void)
{
    std::cout << "--- const iteration ---" << std::endl;
    MutantStack<int> s;
    s.push(10);
    s.push(20);
    s.push(30);
    printConst(s); // expect: 10 20 30
}

int main(void)
{
    testSubject();
    testList();
    testCopy();
    testConst();
    return 0;
}