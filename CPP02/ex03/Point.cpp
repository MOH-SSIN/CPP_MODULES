
#include "Point.hpp"

//constracteurs
Point::Point() : x(0), y(0) {};

Point::Point(const float xCoordinate, const float yCoordinate) : x(xCoordinate), y(yCoordinate) {};

Point::Point(const Point &point) : x(point.x), y(point.y) {};


//operator d'affectation
Point &Point::operator=(const Point &obj)
{
    if (this == &obj)
        return (*this);
    return (*this);
}

//get
int Point::getX() const
{
    return this->x.getRawBits();
}

int Point::getY() const
{
    return this->y.getRawBits();
}

//destracteur
Point::~Point() {};