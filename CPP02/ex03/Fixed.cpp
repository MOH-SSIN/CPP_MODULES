#include "Fixed.hpp"


const int Fixed::_fractionalBits = 8;

//constracteur
Fixed::Fixed() : _value(0){}

Fixed::Fixed(const int value) : _value(value << _fractionalBits) {};

Fixed::Fixed(const float _floatingPoint) : _value(std::roundf(_floatingPoint * (1 << _fractionalBits))) {};

Fixed::Fixed(const Fixed &other)
{
    this->_value = other._value;
}

//operator d'affectaion
Fixed& Fixed::operator=(const Fixed &other)
{
    if (this != &other)
    this->_value = other._value;
    return (*this);
}

//get et set
int Fixed::getRawBits(void) const
{
    return (this->_value);
}

void Fixed::setRawBits(int const raw)
{
    this->_value = raw;
}

//Toint et Tofloat
int Fixed::toInt(void) const
{
    return (this->_value >> 8);
}

float Fixed::toFloat(void) const
{
    return (float)this->_value / (1 << _fractionalBits);
}

//destracteur
Fixed::~Fixed() {}

// void    operator<<(std::ostream &os, const Fixed &copy)
std::ostream &operator<<(std::ostream &os, const Fixed &copy)
{
    os << copy.toFloat();
    return (os);
}
