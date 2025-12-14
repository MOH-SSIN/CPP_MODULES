#include <iostream>
#include <string>

//-------------cas 1 --------------
class A
{
    public :
        int x;
        A(int x): x(x){};
        A(): x(0){};
};

class B : public A
{
    public :
        int y;
        B(int y): y(y){};
        B(): y(0){};
};

// void f(A &z)
// {
//     std::cout << "z = " << z.y << "\n";
// }

//-------------cas 2 --------------
// class A {
// public:
//     virtual void print() { std::cout << "x = " << x << "\n"; }
//     int x;
//     A(int x): x(x) {};
//     A(): x(0) {};
// };

// class B : public A {
// public:
//     void print()  { std::cout << "x = " << x << ", y = " << y << "\n"; }
//     int y;
//     B(int y): y(y) {};
//     B(): y(0) {};
// };

// void f_1(A &z)
// {
//     z.print(); // Appelera la version de B si z référence un B
// }

int main(void)
{
    B b(10);
    b.x = 20;
    // A a = b;
    A &a = b;
    std::cout << &b << "\n";
    std::cout << &a << "\n";
    return (0);
}
