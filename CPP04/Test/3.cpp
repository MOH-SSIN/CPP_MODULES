#include <iostream>
#include <string>


class A {
public:
    virtual ~A() = 0;
    virtual void f() = 0;
};
void A::f()
{
    std::cout << "A::f par défaut\n";
}
A::~A() {}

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