#include <iostream>
#include <string>


int main(void)
{
    int a = 10;
    int b = 20;

    int& z = a;

    std::cout << "a = " << a << "\n";
    z = 30;
    std::cout << "a = " << z << "\n";
    z = b;
    std::cout << "a = " << a << "\n";
}