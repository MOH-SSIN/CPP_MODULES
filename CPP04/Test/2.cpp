#include <iostream>
#include <string>


class A {
public:
    // virtual void f() = 0;
    virtual ~A() = 0;
    // virtual void f() = 0;
    virtual void f() = 0;
};

A::~A() {}

class B : public A {
public:
    virtual void g() = 0;  // encore une fonction pure
};

class Cat : public B
{
    void f(){};
    void g(){};
};

int main()
{
    Cat c1;
    // Dog d;
}

/*
--> je dois compdre afichier adns Wronganimal une fois faire 
virualt dans destracteur o7ta ila madrotch nfhame 3ach 
diik afichier kichanger ok  hit 
resulta sans virtual : 

[WrongAnimal] Destructor called
[WrongAnimal] Destructor called

resulta avec virtual dans le destracteure de WrongAnimal

[WrongAnimal] Destructor called
[WrongCat] Destructor called
[WrongAnimal] Destructor called

*/
