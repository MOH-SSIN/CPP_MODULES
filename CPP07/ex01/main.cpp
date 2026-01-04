/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mez-zahi <mez-zahi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/30 13:44:55 by mez-zahi          #+#    #+#             */
/*   Updated: 2026/01/01 18:27:41 by mez-zahi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "iter.hpp"

class Awesome
{
  public:
    Awesome( void ) : _n( 42 ) { return; }
    int get( void ) const { return this->_n; }
  private:
    int _n;
};

std::ostream & operator<<( std::ostream & o, Awesome const & rhs )
{
  o << rhs.get();
  return o;
}

template< typename T >
void print( T& x )
{
  std::cout << x << std::endl;
  return;
}

int main(void)
{
    // std::cout << "---------------------Test 1----------------------\n";
    
    // //int array : 
    // int i_array[] = {10, 20, 30, 40};
    // size_t size = sizeof(i_array) / sizeof(int);
    // std::cout << "======= int array : =======\n";
    // iter(i_array, size, print<int>);
    // std::cout << std::endl;
    // iter(i_array, size, increment<int>);
    // std::cout << std::endl;
    // iter(i_array, size, print<int>);

    // //char array
    // char c_array[] = "Messi";
    // size = sizeof(c_array) / sizeof(char) - 1;
    // std::cout << "\n======= char array : ======\n";
    // iter(c_array, size, print<char>);
    // std::cout << std::endl;
    // iter(c_array, size, increment<char>);
    // std::cout << std::endl;
    // iter(c_array, size, print<char>);
    
    // //string array
    // std::string s_array[] = {"halo", "ich heiße", "Mohcine"};
    // size = sizeof(s_array) / sizeof(std::string);
    // std::cout << "\n======= string array : =====\n";
    // iter(s_array, size, print<std::string>);
    // std::cout << std::endl;

    std::cout << "---------------------Test 2----------------------\n";

    int tab[] = { 0, 1, 2, 3, 4 };
    Awesome tab2[5];

    iter( tab, 5, print<const int> );
    iter( tab2, 5, print<Awesome> );


    return (0);
}
