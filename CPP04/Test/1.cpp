#include <iostream>
#include <string>

class Animal {
public:
    Animal(){std::cout << "Animal Constracteur\n";}
    ~Animal() { std::cout << "Animal destroyed\n"; }
};

class Cat : public Animal {
public:
    Cat(){std::cout << "Cat Constracteur\n";}
    ~Cat() { std::cout << "Cat destroyed\n"; }
};

void f()
{
    system("leaks a.out");
}

int main(void)
{
    // atexit(f);
    // Cat c;
    // std::cout << "----------------\n";
    // Animal* a1 = &c;

    std::cout << "----------------\n";
    // Animal *a2 = new Cat();
    Animal *a2;
    std::cout << "----------------\n";
}