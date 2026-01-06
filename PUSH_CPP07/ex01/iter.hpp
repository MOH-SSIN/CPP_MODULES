/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   iter.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mez-zahi <mez-zahi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/30 13:45:12 by mez-zahi          #+#    #+#             */
/*   Updated: 2026/01/06 14:57:49 by mez-zahi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ITER_HPP
#define ITER_HPP

#include <iostream>
#include <string>

template <typename T>
void increment(T &a)
{
    ++a;
}

template< typename T >
void print(T& x )
{
  std::cout << x << "\n";
  return;
}

// void    iter(T* _array, const size_t length, void (*f)(T&))

template <typename T , typename P>
void    iter(T* _array, const size_t length, P f)
{
    if (!_array)
        return ;
    for(size_t i = 0; i < length ; i++)
        f(_array[i]);
}

#endif
