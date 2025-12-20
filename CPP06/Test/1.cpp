// #include <iostream>
// using namespace std;

// int main() {
//     int age = 100000;
//     short shortAge;  // type plus petit que int

//     shortAge = age;  // conversion implicite
//     cout << "shortAge = " << shortAge << endl;

//     shortAge = static_cast<short>(age); // conversion explicite
//     cout << "shortAge (static_cast) = " << shortAge << endl;

//     return 0;
// }


///-----------

#include <iostream>
using namespace std;

// class Base {
// public:
//     virtual void say() { cout << "Base\n"; }
// };

// class Derived : public Base {
// public:
//     void say() { cout << "Derived\n"; }
// };

// class AnotherClass :  public Base {
// public:
//     void say() { cout << "Hello 2\n"; }
//     void hello() { cout << "Hello\n"; }
// };

// int main() {
//     Derived d;
//     AnotherClass ac;

//     Base* b1 = (Base*)&ac;  // C-style cast dangereux
//     // Base* b1 = &ac;  // C-style cast dangereux
//     // Base* b1 = static_cast<Base*>(&ac);
//     // Base* b1 = (Base*)(&ac);
//     // Base* b1;

//     b1->say();               // ❌ Comportement indéfini !!

//     return 0;
// }


class A {
public:
    operator int() const {
        return 42;
    }
};

int main()
{
    A a;
    // int x = static_cast<int>(a);
    int x = a;

    std::cout << x << "\n";
}