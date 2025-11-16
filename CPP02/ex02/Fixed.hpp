#ifndef FIXED_HPP
# define FIXED_HPP

#include <iostream>

class   Fixed
{
    private :
        int					_value;
		static const int	_fractionalBits;

    public :
		//Les constracteur
		Fixed();
		Fixed(const int value);
		Fixed(const float _floatingPoint);
		Fixed(const Fixed &other);

		//operator d'aficetaion
		Fixed& operator=(const Fixed &other);
		
		//get et sett
        int	getRawBits(void) const ;
		void	setRawBits(int const raw);
		
		//value reel
    	int toInt(void) const;
    	float toFloat(void) const;
		
		//operateurs de comparaison
		bool operator>(const Fixed &b) const;
		bool operator<(const Fixed &b) const;
		bool operator<=(const Fixed &b) const;
		bool operator>=(const Fixed &b) const;
		bool operator==(const Fixed &b) const;
		bool operator!=(const Fixed &b) const;
		
		//operateurs arithmetiques
		Fixed operator+(const Fixed &b) const;
		Fixed operator-(const Fixed &b) const;
		Fixed operator*(const Fixed &b) const;
		Fixed operator/(const Fixed &b) const;
		
		//pre
		Fixed &operator++();
		Fixed &operator--();

		//post
		Fixed operator++(int);
		Fixed operator--(int);

		//min functions
		static Fixed& min(Fixed &a, Fixed &b);
		static const Fixed& min(const Fixed &a, const Fixed &b);

		//max functions
		static Fixed& max(Fixed &a, Fixed &b);
		static const Fixed& max(const Fixed &a, const Fixed &b);

		//destracteur
		~Fixed();
	};

std::ostream& operator<<(std::ostream& os, const Fixed& fixed);
// void operator<<(std::ostream& os, const Fixed& fixed);

#endif