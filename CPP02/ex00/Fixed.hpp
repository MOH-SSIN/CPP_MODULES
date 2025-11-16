#ifndef FIXED_HPP
# define FIXED_HPP

#include <iostream>


class   Fixed
{
    private :
        int					_value;
		static const int	_fractionalBits;
    public :
		//constracteur
		Fixed();
		Fixed(const Fixed &other);

		//operator d'affectation
		Fixed& operator=(const Fixed &other);

		
		//get et set
		int	getRawBits(void) const ;
		void	setRawBits(int const raw);
		
		//destracteur
		~Fixed();
};

#endif