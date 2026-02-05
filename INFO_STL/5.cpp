#include <iostream>
#include <vector>

using namespace std;

template <typename T>
class Mohcine
{
    private :
        T* ptr;
    
    public :
        Mohcine(T *ptr) : ptr(ptr){};

        T& operator *() {return (*ptr);}

        typedef T value_type;
};

template <typename ITERATOR>
void afficher(ITERATOR it)
{
    typename it::value_type val = *it;

    std:::cout << val << std::endl;
}

int main()
{
    int x = 42;
    Mohcine<int> it(&x);
    afficher(it);  // Valeur: 42
    
    return 0;
}


// int main(void)
// {
    // std::vector<int> v;

    // v.push_back(10);
    // v.push_back(20);
    // v.push_back(30);

    // std::vector<int>::iterator it1 = v.begin();
    // std::vector<int>::iterator it2 = v.end();

    // // std::vector<int>::difference_type x = it2 - it1;
    // size_t x = it2 - it1;

    // std::cout << x; 
    // std::cout << sizeof(std::vector<int>::reference) << "\n";

    // std::vector<int>::reference rf = *v.begin();// int&
    // std::vector<int>::const_iterator it;


    // rf = 100;

    // for(std::vector<int>::iterator it = v.begin(); it != v.end() ; it++)
    //     std::cout << *it << " ";

    // std::cout << "\n"; 
    // std::cout << sizeof(std::vector<int>::value_type) << "\n";

// }