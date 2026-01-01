#include <iostream>
#include <string>


template <typename T>
class A
{
    private :
        T _value;
    public :
        A();
        A(T value);
        T getValue() const;
        ~A();
};

template <typename Y>
A<Y>::A() : _value() {} ;

template <typename Z>
A<Z>::A(Z value) : _value(value) {} ;

template <typename X>
X A<X>::getValue() const
{return (this->_value);}

template <typename F>
A<F>::~A(){}





int main(void)
{
    // A<std::string> a;

    // std::cout << a.getValue() << "\n";

    std::string a;
    char tab[] = "";

    if (!*tab)
        std::cout << "tab est vide \n";

    if (!a[0])
        std::cout << "a est vide \n";
    else
        std::cout << "a = " << a[0] << "\n";
    return (0);
}