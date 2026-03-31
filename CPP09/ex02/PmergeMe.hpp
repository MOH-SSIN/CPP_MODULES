#ifndef PMERGEME_HPP
#define PMERGEME_HPP

#include <iostream>
#include <string>
#include <sstream>
#include <vector>
#include <deque>

class PmergeMe
{
    private :
        std::vector<int>    _vec;
        std::deque<int>    _deq;
        int                _odd;
    public :
    //1
        PmergeMe();
        PmergeMe(const PmergeMe& other);
        PmergeMe& operator=(const PmergeMe& other);
        ~PmergeMe();
    //2
        void                parseArgs(int argc, char **argv);
};


#endif