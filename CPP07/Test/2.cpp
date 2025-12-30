#include <iostream>
#include <string>


template <typename first , typename second>

first smaller(first a, second b)
{
    std::cout << " b : " << b << "\n";
    return ((a < b) ? a : b);
}

// second smaller(first a, second b)
// {
//     return ((a < b) ? a : b);
// }


int main(void)
{
    int x = 89;
    double  y = 56.78;

    // std::cout << smaller(x,y)<< "\n";
    // std::cout << smaller(y,x)<< "\n";
    // std::cout << smaller<double>(y,x)<< "\n";
    std::cout << smaller<int , int >(x,y)<< "\n";
    return (0);
}