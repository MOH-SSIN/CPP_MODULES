#include "Fixed.hpp"
#include "Point.hpp"

int main(void)
{

    Point a(100, 100);
    Point b(400, 100);
    Point c(400, 400);
    Point point(200, 150);
    if(bsp(a, b, c, point))
        std::cout << "Point is inside the triangle\n";
    else
        std::cout << "Point is outside the triangle\n";
    return 0;
}