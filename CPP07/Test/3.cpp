#include <iostream>
#include <string>

template <typename T>
T add(T a, T b)
{
    return (a + b);
}
template <typename T, typename U>
class Pair
{
public:
    T first;
    U second;

    Pair(T a, U b) : first(a), second(b) {std::cout << "hhhh lakahre \n";}
};

template <bool N>
// template <int N>
void printNumber()
{
    std::cout << N + 1 << std::endl;
}


template <typename T = std::string>
class Box
{
public:
    T value;
};


int main(void)
{
    // Pair<char> q('A', 42);
    // Pair<float, float> p(10, 3.14f);

}