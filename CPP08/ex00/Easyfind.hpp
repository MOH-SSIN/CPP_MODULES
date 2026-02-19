/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Easyfind.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mez-zahi <mez-zahi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/09 17:05:43 by mez-zahi          #+#    #+#             */
/*   Updated: 2026/02/19 09:32:29 by mez-zahi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef EASYFIND_HPP
#define EASYFIND_HPP

#include <iostream>

template <typename T>
typename T::iterator easyfind(T& container, int value)
{
    typename T::iterator it;

    it = std::find(container.begin(), container.end(), value);

    if (it == container.end())
        throw std::out_of_range("Value not found in container");
    
    return (it);
}

template <typename T>
typename T::const_iterator easyfind(const T& container, int value) 
{
    typename T::const_iterator it;

    it = std::find(container.begin(), container.end(), value);

    if (it == container.end())
        throw std::out_of_range("Value not found in container");
    
    return (it);
}

#endif