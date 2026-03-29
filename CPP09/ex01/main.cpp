#include "RPN.hpp"


int main(int argc, char **argv)
{
    (void)argc;
    (void)argv;
    if (argc != 2)
    {
        std::cerr << "Error : You must use: <RPN expression>\n";
        return (1);
    }
    try
    {
        RPN rpn;
        rpn.calculate(argv[1]);
    }
    catch(const std::exception &e)
    {
        std::cerr << e.what() << "\n";
        return (1);
    }
    return (0);
}