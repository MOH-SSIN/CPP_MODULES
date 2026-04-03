#include <iostream>
#include <algorithm>
#include <vector>

std::vector<long double> getNumbers(int start, int end)
{
    std::vector<long double> numbers;
    while (--end > start)
        numbers.push_back(end);
    return numbers;
}

template <typename T>
void afficher(T &jacobSeq)
{
    for(typename T::iterator it = jacobSeq.begin(); it != jacobSeq.end(); it++)
    {
        std::cout << *it << " " ;
    }
    std::cout << "\n";
}

std::vector<long double> getJacobsthalNumbers(size_t n)
{
    std::vector<long double> jacobSeq;

    if (n == 0)
        return jacobSeq;
    /* J(n) = J(n-1) + 2*J(n-2)*/
    jacobSeq.push_back(0); // J(0)
    jacobSeq.push_back(1); // J(1)

    for (long double i = 2;; ++i)
    {
        long double next = jacobSeq[i - 1] + 2 * jacobSeq[i - 2];
        // std::cout << "next = " << next << "\n";
        if (next >= n)
            break;
        jacobSeq.push_back(next);
    }
    if (jacobSeq.size() > 2)
        jacobSeq.erase(jacobSeq.begin(), jacobSeq.begin() + 2);

    return jacobSeq;
}

int main(void)
{
    std::vector<int> _pend;
    // _pend.push_back(7);
    // _pend.push_back(1);
    // _pend.push_back(3);
    // _pend.push_back(5);
    //1 1 5 2 3 7 20 12
    _pend.push_back(1);
    _pend.push_back(1);
    _pend.push_back(5);
    _pend.push_back(2);
    _pend.push_back(3);
    _pend.push_back(7);
    _pend.push_back(10);
    _pend.push_back(12);
    std::vector<int> _main;
    std::vector<long double> jacobSeq = getJacobsthalNumbers(_pend.size());
    std::cout << "====== debut jacobSeq : ====\n";
    afficher(jacobSeq);
    std::cout << "====== fin jacobSeq : ====\n";
    // std::vector<long double> indices = jacobSeq;

    // std::vector<long double> numbers;
    // for (size_t i = 1; i < jacobSeq.size(); i++)
    // {
    //     numbers = getNumbers(jacobSeq[i - 1], jacobSeq[i]);
    //     if ((size_t)numbers.back() > _pend.size())
    //         break;
    //     std::vector<long double>::iterator it = std::upper_bound(indices.begin(), indices.end(), numbers[0]);
    //     indices.insert(it + 1, numbers.begin(), numbers.end());
    // }
    // std::cout << "====== debut numbers : ====\n";
    // afficher(numbers);
    // std::cout << "====== fin numbers : ====\n";
    
}