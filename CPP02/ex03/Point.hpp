#ifndef POINT_HPP
#define POINT_HPP

#include "Fixed.hpp"

class Point
{
private:
    const Fixed x;
    const Fixed y;

public:
    //constracteur
    Point();
    Point(const float xCoordinate, const float yCoordinate);
    Point(const Point &point);

    //operator f'affectaion
    Point &operator=(const Point &obj);
    
    //get
    int getX() const;
    int getY() const;
    
    //destracteur
    ~Point();
};

bool bsp(Point const a, Point const b, Point const c, Point const point);

#endif
