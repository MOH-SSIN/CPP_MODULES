/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mez-zahi <mez-zahi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/30 13:44:20 by mez-zahi          #+#    #+#             */
/*   Updated: 2026/01/06 14:26:00 by mez-zahi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "whatever.hpp"

int main(void)
{
  //Test 1
  std::cout << "---------------------Test 1----------------------\n";

  int a = 2;
  int b = 3;
  swap(a, b);
  std::cout << "a = " << a << ", b = " << b << std::endl;
  std::cout << "min( a, b ) = " << min(a, b) << std::endl;
  std::cout << "max( a, b ) = " << max(a, b) << std::endl;
      
  std::cout << "<--------------------->\n";

  std::string c = "chaine1";
  std::string d = "chaine2";
  swap(c, d);
  std::cout << "c = " << c << ", d = " << d << std::endl;
  std::cout << "min( c, d ) = " << min(c, d) << std::endl;
  std::cout << "max( c, d ) = " << max(c, d) << std::endl;
  
  return (0);
}
