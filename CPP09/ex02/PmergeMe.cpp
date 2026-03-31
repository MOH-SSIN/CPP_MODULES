#include "PmergeMe.hpp"

//1
PmergeMe::PmergeMe() : _odd(-1) {}


PmergeMe::PmergeMe(const PmergeMe &other)
{
    *this = other;
}
PmergeMe &PmergeMe::operator=(const PmergeMe &other)
{
    if (this != &other)
    {
        _vec = other._vec;
        _deq = other._deq;
        _odd = other._odd;
    }
    return (*this);
}

PmergeMe::~PmergeMe() {}

//2
void PmergeMe::parseArgs(int argc, char **argv)
{
    (void)argc;
    int nbr;
    int i;

    i = 0;
    while (argv[i])
    {
        std::string arg = argv[i];
        std::stringstream ss(arg);

        ss >> nbr;

        if (ss.fail() || !ss.eof() || nbr < 0)
            throw std::runtime_error("Invalid argument");
        
        _vec.push_back(nbr);
        _deq.push_back(nbr);
        i++;
    }
}