#ifndef RPN_HPP
#define RPN_HPP
#include <iostream>
class RPN
{
private:
public:
    RPN();
    RPN(const RPN &other);
    RPN &operator=(const RPN &other);
    ~RPN();

    int evaluate(const std::string &expr) const;
};

#endif