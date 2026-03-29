#ifndef RPN_HPP
#define RPN_HPP

#include <iostream>
#include <stack>
#include <string>
#include <sstream>
#include <climits> 

class RPN
{
    private :
        std::stack<int> _stack;
    public :
    //1
        RPN();
        RPN(const RPN& other);
        RPN& operator=(const RPN& other);
        ~RPN();
    //2
    void    calculate(const std::string &expression);
    //3
    bool    isOperator(const std::string &token);
    bool    isNumber(const std::string &token);
    int     applyOp(int a, int b, char op);
};

#endif 