#ifndef PMERGEME_HPP
#define PMERGEME_HPP

#include <utility>
#include <vector>
#include <list>
class PmergeMe
{
private:
    typedef std::pair<int, int> Item;
    std::vector<int> _input;
    std::vector<int> _sortedVec;
    std::list<int> _sortedList;

    static void sortVector(std::vector<Item> &v);
    static void sortList(std::list<Item> &v);

public:
    PmergeMe();
    PmergeMe(const PmergeMe &other);
    PmergeMe &operator=(const PmergeMe &other);
    ~PmergeMe();

    void parse(int argc, char **argv);
    void run();
};

#endif