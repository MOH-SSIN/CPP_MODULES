#include "Fixed.hpp"


const int Fixed::_fractionalBits = 8;

//constracteur
Fixed::Fixed() : _value(0)
{
    std::cout << "Default constructor called" << std::endl;
}
Fixed::Fixed(const int value) : _value(value << _fractionalBits)
{
    std::cout << "Int constructor called" << std::endl;
};

Fixed::Fixed(const float _floatingPoint) : _value(std::roundf(_floatingPoint * (1 << _fractionalBits)))
{
    std::cout << "Float constructor called" << std::endl;
};

Fixed::Fixed(const Fixed &other)
{
    std::cout << "Copy constructor called" << std::endl;
    this->_value = other._value;
}

//operator d'affectaion
Fixed& Fixed::operator=(const Fixed &other)
{
    std::cout << "Copy assignment operator called" << std::endl;
    if (this != &other)
    this->_value = other._value;
    return (*this);
}

//get et set
int Fixed::getRawBits(void) const
{
    std::cout << "getRawBits member function called" << std::endl;
    return (this->_value);
}

void Fixed::setRawBits(int const raw)
{
    std::cout << "setRawBits member function called" << std::endl;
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
Fixed::~Fixed()
{
    std::cout << "Destructor called" << std::endl;
}

// void    operator<<(std::ostream &os, const Fixed &copy)
std::ostream &operator<<(std::ostream &os, const Fixed &copy)
{
    os << copy.toFloat();
    return (os);
}