#include <iostream>
#include <string>

template <typename T>
void swap(T &a, T &b);

int maxInt(int a, int b)
{
    std::cout << " a = " << a  << "\n";
    return (a > b) ? a : b;
}


int main()
{
    // maxInt(1.5,0);
    return (0);
}
