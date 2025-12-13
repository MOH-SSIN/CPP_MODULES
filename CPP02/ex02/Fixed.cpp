#include "Fixed.hpp"
#include <random>

const int Fixed::_fractionalBits = 8;

//les constracteurs
Fixed::Fixed(): _value(0){}

Fixed::Fixed(const int value) : _value(value << _fractionalBits) {}

Fixed::Fixed(const float _floatingPoint) : _value(roundf(_floatingPoint * (1 << _fractionalBits))){}

Fixed::Fixed(const Fixed &other)
{
    this->_value = other._value;
}

//operator d'affectation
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



//operateurs de comparaison
bool Fixed::operator>(const Fixed &obj) const 
{
    return (this->_value > obj._value); 
}
bool Fixed::operator<(const Fixed &obj) const
{
    return (this->_value < obj._value);
}
bool Fixed::operator>=(const Fixed &obj) const
{
    return (this->_value >= obj._value);
}
bool Fixed::operator<=(const Fixed &obj) const
{
    return (this->_value <= obj._value);
}
bool Fixed::operator==(const Fixed &obj) const
{
    return (this->_value == obj._value);
}
bool Fixed::operator!=(const Fixed &obj) const
{
    return (this->_value != obj._value);
}

//operateurs arithmetiques

Fixed Fixed::operator+(const Fixed &obj) const
{
    return Fixed(this->toFloat() + obj.toFloat());
}

Fixed Fixed::operator-(const Fixed &obj) const
{
    return Fixed(this->toFloat() - obj.toFloat());
}

Fixed Fixed::operator*(const Fixed &obj) const
{
    return Fixed((this->toFloat() * obj.toFloat()));
}

Fixed Fixed::operator/(const Fixed &obj) const
{
    if (obj._value != 0)
    return Fixed(this->toFloat() / obj.toFloat());
    std::cerr << "Division by zero is not allowed" << std::endl;
    std::exit(EXIT_FAILURE);
}


//pre
Fixed &Fixed::operator++()
{
    ++_value;
    return (*this);
}
Fixed &Fixed::operator--()
{
    --_value;
    return (*this);
}

//post
Fixed Fixed::operator++(int)
{
    Fixed tmp(*this);
    ++_value;
    return (tmp);
}
Fixed Fixed::operator--(int)
{
    Fixed tmp(*this);
    --_value;
    return (tmp);
}

//min functions
Fixed& Fixed::min(Fixed &a, Fixed &b) {
    return (a < b ? a : b);
}

const Fixed& Fixed::min(const Fixed &a, const Fixed &b) {
    return (a < b ? a : b);
}

//max functions
Fixed& Fixed::max(Fixed &a, Fixed &b) {
    return (a > b ? a : b);
}

const Fixed& Fixed::max(const Fixed &a, const Fixed &b) {
    return (a > b ? a : b);
}

//destracteur
Fixed::~Fixed() {}

// void    operator<<(std::ostream &os, const Fixed &copy)
std::ostream &operator<<(std::ostream &os, const Fixed &copy)
{
    os << copy.toFloat();
    return (os);
}