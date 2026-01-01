#include <iostream>

template <typename T>
T add(T a, T b)
{
    return a + b;
}
// class f
// {

// };


int main()
{
    std::cout << add(2, 3) << "\n";           // int
    std::cout << add(2.5, 3.1) << "\n";  
    std::cout << add(std::string("a"), std::string("b")) << "\n";
    std::cout << add('a' ,'b') << "\n";
    // std::cout << add('mohcine' ," ezzahi") << "\n";
    std::cout << add(false, true) << "\n";
}