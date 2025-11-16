
#ifndef FIXED_HPP
#define FIXED_HPP
#include <iostream>
#include <cmath>


class   Fixed
{
    private :
        int					_value;
		static const int	_fractionalBits;
    public :
		//constracteur
		Fixed();
		Fixed(const int value);
		Fixed(const float _floatingPoint);
		Fixed(const Fixed &other);

		//operator d'affectaion
		Fixed& operator=(const Fixed &other);

		
		//get et set
        int	getRawBits(void) const ;
		void	setRawBits(int const raw);
		
		//Toint et Tofloat
    	int toInt(void) const;
    	float toFloat(void) const;
		
		//destracteur
		~Fixed();
};

#endif
