#include <iostream>
#include <vector>

template <typename T>
struct Mohcine
{
    typedef T value_type;
    typedef T* pointer;
    typedef T& reference;
    typedef T iterator_category;
    int x;
};


template <class Container>
void algo(Container first, Container last)
{
    typename Container::value_type x; // type du container
}

template <class Container>
void test(Container &t)
{
    // typedef typename std::iterator_traits<Container>::value_type hhh;
    typedef typename std::iterator_traits<Container>::difference_type DistanceType;
}

// template <typename T>
// void test(T &it)
// {
//     if (T::iterator_category == std::random_access_iterator_tag)
//     if (std::vector<int>::iterator_category == std::random_access_iterator_tag)
//     if (std::iterator_traits<T::iterator_category> == std::random_access_iterator_tag)
//     if (std::iterator_traits<T> == std::random_access_iterator_tag)
//         std::cout << "oui\n";
//     else
//         std::cout <<"non";
// }

template <class Iterator>
void ma_distance(Iterator debut, Iterator fin)
{
    // ERREUR : Si 'Iterator' est un pointeur (int*), 
    // il ne connaît pas "difference_type" !
    // typename Iterator::difference_type d = 0; 
    typedef typename std::iterator_traits<Iterator>::difference_type DistanceType;
    DistanceType d = 0;
}

int main(void)
{
    std::cout << "-------Test1--------\n";
    std::vector<int> v;
    v.push_back(10);
    v.push_back(20);
    v.push_back(30);

    // algo(v.begin(), v.end());
    Mohcine<int> mh;
    test(mh);
    // test(v);
    // ma_distance(v.begin(), v.end());

    // std::cout << "-------Test2--------\n";

    // int tab[] = {100, 200, 300};
    // int *it = tab;
    // ma_distance(it, it+3);
    // algo(it, it+3);

    // std::cout << "-------Test2--------\n";


    return (0);
}