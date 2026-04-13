#include "PmergeMe.hpp"

//0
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
    clock_t vectorStartTime = clock();
    std::cout << "Before: ";
    for (size_t i = 0; i < _vec.size(); ++i)
        std::cout << _vec[i] << " ";
    std::cout << "\n";
    std::vector<int> orderedVec = mergeInsertSort(_vec);
    clock_t vectorEndTime = clock();

    std::cout << "After: ";
    for (size_t i = 0; i < orderedVec.size(); ++i)
        std::cout << orderedVec[i] << " ";
    std::cout << "\n";
    double timeVec = static_cast<double>(vectorEndTime - vectorStartTime) / CLOCKS_PER_SEC * 1e6;
    std::cout << "Time to process a range of " << _vec.size()
            << " elements with std::vector : " << std::setprecision(5)
            << timeVec << " us" << std::endl;
}

void    PmergeMe::print_Deque()
{
    //affichage
    clock_t dequeStartTime = clock();
    // std::cout << "Before: ";
    // for (size_t i = 0; i < _deq.size(); ++i)
    //     std::cout << _deq[i] << " ";
    // std::cout << "\n";
    std::deque<int> orderedDeq = mergeInsertSort(_deq);
    clock_t dequeEndTime = clock();

    // std::cout << "After: ";
    // for (size_t i = 0; i < orderedDeq.size(); ++i)
    //     std::cout << orderedDeq[i] << " ";
    // std::cout << "\n";
    double timeVec = static_cast<double>(dequeEndTime - dequeStartTime) / CLOCKS_PER_SEC * 1e6;
    std::cout << "Time to process a range of " << _deq.size()
            << " elements with std::deque : " << std::setprecision(5)
            << timeVec << " us" << "\n";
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

std::deque<std::pair<int, int> > PmergeMe::CreatPaire(std::deque<int> &_input, std::deque<std::pair<int, int> > &paireNbr)
{
    std::deque<int>::iterator it;
    for (it = _input.begin(); it != _input.end(); it += 2)
    {
        if ((it + 1) == _input.end())
            break;
        paireNbr.push_back(std::make_pair(*it, *(it + 1)));
    }
    return (paireNbr);
}

std::vector<long> PmergeMe::v_generateJacobsthal(size_t pend_size)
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

std::deque<long> PmergeMe::d_generateJacobsthal(size_t pend_size)
{
    std::deque<long> jacob;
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

std::vector<int> PmergeMe::mergeInsertSort(std::vector<int> &_input)
{
    if (_input.size() <= 1)
        return (_input);

    std::vector<std::pair<int, int> > paireNbr;
    paireNbr = CreatPaire(_input, paireNbr);

    this->_odd = (_input.size() % 2 != 0) ? _input.back() : -1;

    std::vector<int> _main;
    std::vector<int> _pend;
    std::vector<std::pair<int, int> >::iterator pair_it = paireNbr.begin();
    while (pair_it != paireNbr.end())
    {
        _main.push_back(std::max(pair_it->first, pair_it->second));
        _pend.push_back(std::min(pair_it->first, pair_it->second));
        pair_it++;
    }
    if (this->_odd != -1)
        _pend.push_back(this->_odd);

    // ✅ NOUVEAU : sauvegarder les partenaires AVANT la récursion
    std::vector<int> _mainOriginal = _main;

    _main = mergeInsertSort(_main);

    std::vector<long> jacob = v_generateJacobsthal(_pend.size());
    std::vector<long> final_jacob = finalJacobIndices(jacob, _pend);

    for (size_t i = 0; i < final_jacob.size(); ++i)
    {
        size_t idx = final_jacob[i];

        if (idx == 0 || idx > _pend.size())
            continue;

        int valueToInsert = _pend[idx - 1];

        // ✅ NOUVEAU : trouver la borne partenaire
        std::vector<int>::iterator bound = _main.end();
        if (idx - 1 < _mainOriginal.size())
        {
            int partnerValue = _mainOriginal[idx - 1];
            bound = std::lower_bound(_main.begin(), _main.end(), partnerValue);
            if (bound != _main.end())
                ++bound; // on inclut le partenaire lui-même comme borne
        }

        // ✅ NOUVEAU : chercher uniquement avant le partenaire
        std::vector<int>::iterator position = std::lower_bound(
            _main.begin(),
            bound,          // ← borne partenaire au lieu de _main.end()
            valueToInsert
        );
        _main.insert(position, valueToInsert);
    }
    return (_main);
}

std::deque<int> PmergeMe::mergeInsertSort(std::deque<int> &_input)
{
    if (_input.size() <= 1)
        return (_input);

    std::deque<std::pair<int, int> > paireNbr;
    paireNbr = CreatPaire(_input, paireNbr);

    this->_odd = (_input.size() % 2 != 0) ? _input.back() : -1;

    std::deque<int> _main;
    std::deque<int> _pend;
    std::deque<std::pair<int, int> >::iterator pair_it = paireNbr.begin();
    while (pair_it != paireNbr.end())
    {
        _main.push_back(std::max(pair_it->first, pair_it->second));
        _pend.push_back(std::min(pair_it->first, pair_it->second));
        pair_it++;
    }
    if (this->_odd != -1)
        _pend.push_back(this->_odd);

    // ✅ NOUVEAU : sauvegarder les partenaires AVANT la récursion
    std::deque<int> _mainOriginal = _main;

    _main = mergeInsertSort(_main);

    std::deque<long> jacob = d_generateJacobsthal(_pend.size());
    std::deque<long> final_jacob = finalJacobIndices(jacob, _pend);

    for (size_t i = 0; i < final_jacob.size(); ++i)
    {
        size_t idx = final_jacob[i];

        if (idx == 0 || idx > _pend.size())
            continue;

        int valueToInsert = _pend[idx - 1];

        // ✅ NOUVEAU : trouver la borne partenaire
        std::deque<int>::iterator bound = _main.end();
        if (idx - 1 < _mainOriginal.size())
        {
            int partnerValue = _mainOriginal[idx - 1];
            bound = std::lower_bound(_main.begin(), _main.end(), partnerValue);
            if (bound != _main.end())
                ++bound;
        }

        // ✅ NOUVEAU : chercher uniquement avant le partenaire
        std::deque<int>::iterator position = std::lower_bound(
            _main.begin(),
            bound,          // ← borne partenaire au lieu de _main.end()
            valueToInsert
        );
        _main.insert(position, valueToInsert);
    }
    return (_main);
}

std::vector<long> v_getNumbers(int start, int end)
{
    std::vector<long> nbrs;
    while (--end > start)
        nbrs.push_back(end);
    return nbrs;
}

std::deque<long> d_getNumbers(int start, int end)
{
    std::deque<long> nbrs;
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
            std::vector<long> numbers = v_getNumbers(jacob[i - 1], jacob[i]);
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

std::deque<long> PmergeMe::finalJacobIndices(std::deque<long> &jacob, std::deque<int> &_pend)
{
    // (void)_pend;
    std::deque<long > indices = jacob;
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
            std::deque<long> numbers = d_getNumbers(jacob[i - 1], jacob[i]);
            std::deque<long>::iterator it = std::upper_bound(indices.begin(), indices.end(), numbers[0]);
            indices.insert(it + 1, numbers.begin(), numbers.end());
            i++;
        }
        std::deque<long>::iterator it = std::max_element(indices.begin(), indices.end());
        for (size_t i = *it; i < _pend.size(); i++)
            indices.push_back(i + 1);
    }
    return (indices);
}