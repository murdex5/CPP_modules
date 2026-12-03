#include <iostream>
#include <list>
#include <vector>
#include <deque>
#include "easyfind.hpp"

template <typename T>
void check(T &c, int value)
{
	try
	{
		typename T::iterator it = ::easyfind(c, value);
		std::cout << value << " found at index "
				  << std::distance(c.begin(), it) << std::endl;
	}
	catch (const std::exception &e)
	{
		std::cout << value << ": " << e.what() << std::endl;
	}
}
// these tests test boundaries, faliure path, cori requiremtn and const overload
int main()
{
	std::vector<int> v;
	std::list<int> l;
	std::deque<int> d;
	std::vector<int> dup;
	std::vector<int> empty;

	for (int i = 1; i <= 4; i++)
	{
		v.push_back(i);
		l.push_back(i);
		d.push_back(i);
	}
	dup.push_back(5);
	dup.push_back(7);
	dup.push_back(5);

	check(v, 3);	 // vector
	check(l, 3);	 // list
	check(d, 3);	 // deque
	check(v, 1);	 // first element
	check(v, 4);	 // last element
	check(v, 42);	 // missing
	check(dup, 5);	 // duplicates: must say index 0
	check(empty, 1); // empty: must throw

	const std::vector<int> cv(v);
	try
	{
		std::vector<int>::const_iterator cit = ::easyfind(cv, 2);
		std::cout << *cit << " found in const vector" << std::endl;
	}
	catch (const std::exception &e)
	{
		std::cout << e.what() << std::endl;
	}
	return 0;
}