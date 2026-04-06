#include "PmergeMe.hpp"

//0
//
template <typename T>
void afficher(T& cnt)
{
    for(typename T::iterator it = cnt.begin(); it != cnt.end(); it++)
        std::cout <<  *it << " " ;
    std::cout << "\n";
}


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

    i = 1;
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
//3
void    PmergeMe::print_Vector()
{
    //affichage
    std::cout << "Before: ";
    for (size_t i = 0; i < _vec.size(); ++i)
        std::cout << _vec[i] << " ";
    std::cout << "\n";

    //
    std::vector<int> orderedVec = mergeInsertSort(_vec);
    std::cout << "final vect :\n";
    afficher(orderedVec);
}

//4
std::vector<std::pair<int, int> > PmergeMe::CreatPaire(std::vector<int> &_input, std::vector<std::pair<int, int> > &paireNbr)
{
    std::vector<int>::iterator it;
    for (it = _input.begin(); it != _input.end(); it += 2)
    {
        if ((it + 1) == _input.end())
            break;
        paireNbr.push_back(std::make_pair(*it, *(it + 1)));
    }
    return (paireNbr);
}

std::vector<long> PmergeMe::generateJacobsthal(size_t pend_size)
{
    std::vector<long> jacob;
    if (pend_size <= 2)
        return (jacob);

    long a = 0; // J(0)
    long b = 1; // J(1)

    while (true)
    {
        long next = b + 2 * a ;// J(n) = J(n-1) + 2*J(n-2)
        if ((size_t)next >= pend_size)
            break;
        jacob.push_back(next);
        a = b;
        b = next;
    }
    return (jacob);
}

std::vector<int>	PmergeMe::mergeInsertSort(std::vector<int> &_input)
{
    //Base condition 
    if (_input.size() <= 1)
        return (_input);
    
    //creat_paires
    std::vector<std::pair<int, int> > paireNbr;
    paireNbr = CreatPaire(_input, paireNbr);

    //
    this->_odd = (_input.size() % 2 != 0) ? _input.back() : -1;

    // //
    std::vector<int> _main;
    std::vector<int> _pend;
    std::vector<std::pair<int, int> >::iterator pair_it = paireNbr.begin();
    while(pair_it != paireNbr.end())
    {
        _main.push_back(std::max(pair_it->first, pair_it->second));
        _pend.push_back(std::min(pair_it->first, pair_it->second));
        pair_it++;
    }
    if (this->_odd != -1)
        _pend.push_back(this->_odd);
    
    //
    _main = mergeInsertSort(_main);

    //
    std::vector<long> jacob = generateJacobsthal(_pend.size());
    std::vector<long> final_jacob = finalJacobIndices(jacob, _pend);
    
    //
    for (size_t i = 0; i < final_jacob.size(); ++i)
    {
        size_t idx = final_jacob[i];

        if (idx == 0 || idx > _pend.size())
            continue;

        int valueToInsert = _pend[idx - 1];

        std::vector<int>::iterator position = std::lower_bound(
            _main.begin(),
            _main.end(),
            valueToInsert );
        _main.insert(position, valueToInsert);
    }
    return (_main);
}

std::vector<long> getNumbers(int start, int end)
{
    std::vector<long> nbrs;
    while (--end > start)
        nbrs.push_back(end);
    return nbrs;
}

std::vector<long> PmergeMe::finalJacobIndices(std::vector<long> &jacob, std::vector<int> &_pend)
{
    // (void)_pend;
    std::vector<long > indices = jacob;
    if (_pend.size() < 3)// <3
    {
        indices.clear();
        if (_pend.size() == 1)
            indices.push_back(1);
        else if (_pend.size() == 2)
        {
            indices.push_back(1);
            indices.push_back(2);
        }
    }
    else
    {
        size_t i = 1;
        while (i < jacob.size())
        {
            std::vector<long> numbers = getNumbers(jacob[i - 1], jacob[i]);
            std::vector<long>::iterator it = std::upper_bound(indices.begin(), indices.end(), numbers[0]);
            indices.insert(it + 1, numbers.begin(), numbers.end());
            i++;
        }
        std::vector<long>::iterator it = std::max_element(indices.begin(), indices.end());
        for (size_t i = *it; i < _pend.size(); i++)
            indices.push_back(i + 1);
    }
    return (indices);
}