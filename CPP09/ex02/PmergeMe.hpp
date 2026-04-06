#ifndef PMERGEME_HPP
#define PMERGEME_HPP

#include <iostream>
#include <string>
#include <sstream>
#include <vector>
#include <deque>
#include <algorithm>
#include <iomanip>

class PmergeMe
{
    private :
        std::vector<int>    _vec;
        std::deque<int>    _deq;
        int                _odd;
    public :

        PmergeMe();
        PmergeMe(const PmergeMe& other);
        PmergeMe& operator=(const PmergeMe& other);
        ~PmergeMe();

        void	parseArgs(int argc, char **argv);

        void	print_Vector();
        void	print_Deque();

        std::vector<int>	mergeInsertSort(std::vector<int> &_input);
        std::deque<int>		mergeInsertSort(std::deque<int> &_input);

		std::vector<std::pair<int, int> > CreatPaire(std::vector<int> &_input, std::vector<std::pair<int, int> > &paireNbr);
		std::deque<std::pair<int, int> > CreatPaire(std::deque<int> &_input, std::deque<std::pair<int, int> > &paireNbr);

		std::vector<long>   v_generateJacobsthal(size_t pend_size);
        std::deque<long>    d_generateJacobsthal(size_t pend_size);

		std::vector<long> finalJacobIndices(std::vector<long> &jacob, std::vector<int> &_pend);
		std::deque<long> finalJacobIndices(std::deque<long> &jacob, std::deque<int> &_pend);
};


#endif