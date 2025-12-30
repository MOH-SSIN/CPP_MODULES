#include <iostream>
#include <string>

template <typename T, typename U>
void print(T a, U b)
{
    std::cout << "sizeof(a) = " << sizeof(a) << " , sizeof(b) = " << sizeof(b) << "\n";\
    b[0] = 'i';
    std::cout << a << " " << b << std::endl;
}


int main(void)
{
    // int a = 10;
    // int& b = a;
    // std::cout << "----> " << sizeof(b) << "\n"; 
    std::string a = "Mohcine";
    // print(10, "Mohcine");
    print(10, a);
    // print(10, 1.0);
}