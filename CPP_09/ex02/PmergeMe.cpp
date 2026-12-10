#include "PmergeMe.hpp"
#include <iostream>
#include <iomanip>
#include <sstream>
#include <stdexcept>
#include <algorithm>
#include <iterator>
#include <ctime>
#include <climits>

PmergeMe::PmergeMe() {}

PmergeMe::PmergeMe(const PmergeMe &other) : _input(other._input), _sortedVec(other._sortedVec), _sortedList(other._sortedList) {}

PmergeMe &PmergeMe::operator=(const PmergeMe &other)
{
    if (this != &other)
    {
        _input = other._input;
        _sortedVec = other._sortedVec;
        _sortedList = other._sortedList;
    }
    return *this;
}

PmergeMe::~PmergeMe() {}

void PmergeMe::parse(int argc, char **argv)
{
    if (argc < 2)
        throw std::runtime_error("Error");
    for (int i = 1; i < argc; i++)
    {
        std::istringstream iss(argv[i]);
        std::string token;
        bool any = false;

        while (iss >> token)
        {
            long long value = 0;

            any = true;
            for (size_t k = 0; k < token.length(); k++)
            {
                if (token[k] < '0' || token[k] > '9')
                    throw std::runtime_error("Error");
                value = value * 10 + (token[k] - '0');
                if (value > INT_MAX)
                    throw std::runtime_error("Error");
            }
            _input.push_back(static_cast<int>(value));
        }
        if (!any)
            throw std::runtime_error("Error");
    }
}

void PmergeMe::sortVector(std::vector<Item> &v)
{
    size_t n = v.size();
    if (n < 2)
        return;
    size_t m = n / 2;
    bool hasStraggler = (n % 2 == 1);

    std::vector<std::pair<Item, Item> > pairs;
    std::vector<Item> winners;
    for (size_t i = 0; i < m; i++)
    {
        Item a = v[2 * i];
        Item b = v[2 * i + 1];
        if (a.first < b.first)
            std::swap(a, b);
        pairs.push_back(std::make_pair(a, b));
        winners.push_back(Item(a.first, static_cast<int>(i)));
    }

    sortVector(winners);

    std::vector<Item> chain;
    std::vector<Item> pend;
    std::vector<int> keys;
    chain.push_back(pairs[winners[0].second].second);
    for (size_t j = 0; j < m; j++)
    {
        const std::pair<Item, Item> &p = pairs[winners[j].second];
        chain.push_back(p.first);
        pend.push_back(p.second);
        keys.push_back(p.first.first);
    }
    Item straggler;
    if (hasStraggler)
        straggler = v[n - 1];

    size_t total = m + (hasStraggler ? 1 : 0);
    size_t prev = 1;
    size_t cur = 3;
    while (prev < total)
    {
        size_t upper = (cur < total) ? cur : total;
        for (size_t i = upper; i > prev; i--)
        {
            Item item;
            size_t end;

            if (i <= m)
            {
                item = pend[i - 1];
                end = 0;
                while (chain[end].first != keys[i - 1])
                    end++;
            }
            else
            {
                item = straggler;
                end = chain.size();
            }
            size_t lo = 0;
            size_t hi = end;
            while (lo < hi)
            {
                size_t mid = lo + (hi - lo) / 2;
                if (chain[mid].first < item.first)
                    lo = mid + 1;
                else
                    hi = mid;
            }
            chain.insert(chain.begin() + lo, item);
        }
        size_t next = cur + 2 * prev;
        prev = cur;
        cur = next;
    }
    v = chain;
}

void PmergeMe::sortList(std::list<Item> &v)
{
    size_t n = v.size();
    if (n < 2)
        return;
    size_t m = n / 2;
    bool hasStraggler = (n % 2 == 1);

    std::list<std::pair<Item, Item> > pairs;
    std::list<Item> winners;
    std::list<Item>::iterator it = v.begin();
    for (size_t i = 0; i < m; i++)
    {
        Item a = *it;
        ++it;
        Item b = *it;
        ++it;
        if (a.first < b.first)
            std::swap(a, b);
        pairs.push_back(std::make_pair(a, b));
        winners.push_back(Item(a.first, static_cast<int>(i)));
    }
    Item straggler;
    if (hasStraggler)
        straggler = *it;

    sortList(winners);

    std::list<Item> chain;
    std::list<Item> pend;
    std::list<int> keys;
    bool first = true;
    for (std::list<Item>::iterator w = winners.begin(); w != winners.end(); ++w)
    {
        std::list<std::pair<Item, Item> >::iterator p = pairs.begin();
        std::advance(p, w->second);
        if (first)
        {
            chain.push_back(p->second);
            first = false;
        }
        chain.push_back(p->first);
        pend.push_back(p->second);
        keys.push_back(p->first.first);
    }

    size_t total = m + (hasStraggler ? 1 : 0);
    size_t prev = 1;
    size_t cur = 3;
    while (prev < total)
    {
        size_t upper = (cur < total) ? cur : total;
        for (size_t i = upper; i > prev; i--)
        {
            Item item;
            std::list<Item>::iterator end;

            if (i <= m)
            {
                std::list<Item>::iterator pi = pend.begin();
                std::list<int>::iterator ki = keys.begin();
                std::advance(pi, i - 1);
                std::advance(ki, i - 1);
                item = *pi;
                end = chain.begin();
                while (end->first != *ki)
                    ++end;
            }
            else
            {
                item = straggler;
                end = chain.end();
            }
            std::list<Item>::iterator lo = chain.begin();
            size_t len = std::distance(chain.begin(), end);
            while (len > 0)
            {
                size_t half = len / 2;
                std::list<Item>::iterator mid = lo;
                std::advance(mid, half);
                if (mid->first < item.first)
                {
                    lo = mid;
                    ++lo;
                    len -= half + 1;
                }
                else
                    len = half;
            }
            chain.insert(lo, item);
        }
        size_t next = cur + 2 * prev;
        prev = cur;
        cur = next;
    }
    v = chain;
}

static double toMicro(clock_t start, clock_t end)
{
    return static_cast<double>(end - start) * 1000000.0 / CLOCKS_PER_SEC;
}

void PmergeMe::run()
{
    clock_t startVec = clock();
    std::vector<Item> vec;

    for (size_t i = 0; i < _input.size(); i++)
        vec.push_back(Item(_input[i], 0));

    sortVector(vec);
    _sortedVec.clear();
    for (size_t i = 0; i < vec.size(); i++)
        _sortedVec.push_back(vec[i].first);
    double timeVec = toMicro(startVec, clock());

    // List
    clock_t startList = clock();
    std::list<Item> lst;
    for (size_t i = 0; i < _input.size(); i++)
        lst.push_back(Item(_input[i], 0));
    sortList(lst);
    _sortedList.clear();
    for (std::list<Item>::iterator it = lst.begin(); it != lst.end(); ++it)
        _sortedList.push_back(it->first);
    double timeList = toMicro(startList, clock());

    std::cout << "Before:";
    for (size_t i = 0; i < _input.size(); i++)
        std::cout << " " << _input[i];
    std::cout << std::endl;
    std::cout << "After: ";
    for (size_t i = 0; i < _sortedVec.size(); i++)
        std::cout << " " << _sortedVec[i];
    std::cout << std::endl;

    std::cout << std::fixed << std::setprecision(5);
    std::cout << "Time to process a range of " << _input.size() << " elements with std::vector : " << timeVec << " us" << std::endl;
    std::cout << "Time to process a range of " << _input.size() << " elements with std::list   : " << timeList << " us" << std::endl;
}
