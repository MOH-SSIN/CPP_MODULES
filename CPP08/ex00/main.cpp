/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mez-zahi <mez-zahi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/09 15:42:19 by mez-zahi          #+#    #+#             */
/*   Updated: 2026/01/17 12:05:14 by mez-zahi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Easyfind.hpp"
#include <vector>

int main(void)
{
    try
    {
        std::vector<int> arr;
        arr.push_back(10);
        arr.push_back(20);
        arr.push_back(30);

        int re_value = 20;
        std::vector<int>::iterator it = easyfind(arr, re_value);
        std::cout << "Found: " << *it << std::endl;
        
        re_value = 40;
        it = easyfind(arr, re_value);
        std::cout << "Found: " << *it << std::endl;
    }
    catch(const std::exception& e)
    {
        std::cout << "Error: " << e.what() << std::endl;
    }
    
}

