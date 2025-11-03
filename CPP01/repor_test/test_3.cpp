#include <iostream>
#include <string>


void    affiche_1(int &y)
{
    std::cout << "y = "<< y << std::endl;
}

void    affiche_2(int &b)
{
    int     *p = &b;
    std::cout << "*p = "<< *p << std::endl;
}

int main()
{
    int     x;

    x = 10;

    std::cout << "x = "<< x << std::endl;
    affiche_1(x);
    int&     a = x;
    affiche_2(x);

}
