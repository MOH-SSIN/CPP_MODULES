// /* ************************************************************************** */
// /*                                                                            */
// /*                                                        :::      ::::::::   */
// /*   main.cpp                                           :+:      :+:    :+:   */
// /*                                                    +:+ +:+         +:+     */
// /*   By: mez-zahi <mez-zahi@student.42.fr>          +#+  +:+       +#+        */
// /*                                                +#+#+#+#+#+   +#+           */
// /*   Created: 2025/12/30 13:45:31 by mez-zahi          #+#    #+#             */
// /*   Updated: 2026/01/01 18:34:33 by mez-zahi         ###   ########.fr       */
// /*                                                                            */
// /* ************************************************************************** */

#include "Array.hpp"
#include <cstdlib>  // srand, rand
#include <ctime>    // time

#define MAX_VAL 750

int main(int, char**)
{
    std::cout << "--------------------TEST 1---------------------\n";
    try
    {
        Array<int> i_array(2);
        i_array[0] = 10;
        i_array[1] = 20;
        std::cout << "int array:" << std::endl;
        for (size_t i = 0; i < i_array.size(); i++)
            std::cout << i_array[i] << std::endl;
        Array<int> copy_i(i_array);
        std::cout << "copy of int array:" << std::endl;
        for (size_t i = 0; i < copy_i.size(); i++)
            std::cout << copy_i[i] << std::endl;
        Array<int> assign_i(2);
        assign_i = i_array;
        std::cout << "assigned int array:" << std::endl;
        for (size_t i = 0; i < assign_i.size(); i++)
            std::cout << assign_i[i] << std::endl;
        std::cout << "Error : " << std::endl;
        std::cout << i_array[2] << std::endl;

    }
    catch (const std::exception &e)
    {
        std::cout << e.what() << std::endl;
    }
    
    return 0;
}