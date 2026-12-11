#include "RPN.hpp"
#include <sstream>
#include <stack>
#include <stdexcept>

RPN::RPN() {}
RPN::RPN(const RPN &other) { (void)other; }
RPN &RPN::operator=(const RPN &other)
{
    (void)other;
    return *this;
}
RPN::~RPN() {}

int RPN::evaluate(const std::string &expr) const
{
    std::stack<int> st;
    std::istringstream iss(expr);
    std::string token;

    while (iss >> token)
    {
        if (token.length() != 1)
            throw std::runtime_error("Error");
        char c = token[0];
        if (c >= '0' && c <= '9')
            st.push(c - '0');
        else if (c == '+' || c == '-' || c == '*' || c == '/')
        {
            if (st.size() < 2)
                throw std::runtime_error("Error");
            int b = st.top();
            st.pop();
            int a = st.top();
            st.pop();
            if (c == '+')
                st.push(a + b);
            else if (c == '-')
                st.push(a - b);
            else if (c == '*')
                st.push(a * b);
            else
            {
                if (b == 0)
                    throw std::runtime_error("Error");
                st.push(a / b);
            }
        }
        else
            throw std::runtime_error("Error");
    }
    if (st.size() != 1)
        throw std::runtime_error("Error");
    return st.top();
}