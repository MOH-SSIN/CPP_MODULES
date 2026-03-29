#include "RPN.hpp"

//1
RPN::RPN() {}

RPN::RPN(const RPN &copy)
{
    *this = copy;
}

RPN &RPN::operator=(const RPN &copy)
{
    if (this != &copy)
        _stack = copy._stack;
    return (*this);
}

RPN::~RPN() {}

//2
void RPN::calculate(const std::string &expression)
{
    std::istringstream  stream(expression);
    std::string         token;

    if (expression.empty())
        throw std::runtime_error("Error: empty expression");

    while (stream >> token)
    {
        if (token.length() > 1)
            throw std::runtime_error("Error: invalid token");

        if (isNumber(token))
            _stack.push(token[0] - '0');
        else if (isOperator(token))
        {
            if (_stack.size() < 2)
                throw std::runtime_error("Error: not enough operands");

            int b = _stack.top(); _stack.pop();
            int a = _stack.top(); _stack.pop();

            _stack.push(applyOp(a, b, token[0]));
        }
        else
            throw std::runtime_error("Error: invalid token");
    }

    if (_stack.size() != 1)
        throw std::runtime_error("Error: invalid expression");

    std::cout << _stack.top() << std::endl;
}

//3
bool RPN::isNumber(const std::string &token)
{
    return (token.length() == 1 && std::isdigit(token[0]));
}

bool RPN::isOperator(const std::string &token)
{
    return (token == "+" || token == "-"
            || token == "*" || token == "/");
}

int RPN::applyOp(int a, int b, char op)
{
    double result;

    if (op == '+') result = (double)a + b;
    else if (op == '-') result = (double)a - b;
    else if (op == '*') result = (double)a * b;
    else if (op == '/')
    {
        if (b == 0)
            throw std::runtime_error("Error: division by zero");
        result = (double)a / b;
    }
    else
        throw std::runtime_error("Error: invalid operator");

    if (result > INT_MAX || result < INT_MIN)
        throw std::runtime_error("Error: overflow");

    return ((int)result);
}
