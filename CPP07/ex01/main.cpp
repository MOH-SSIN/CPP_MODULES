/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mez-zahi <mez-zahi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/30 13:44:55 by mez-zahi          #+#    #+#             */
/*   Updated: 2025/12/31 14:57:42 by mez-zahi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "iter.hpp"



int main(void)
{
    //int array : 
    int i_array[] = {10, 20, 30, 40};
    size_t size = sizeof(i_array) / sizeof(int);
    std::cout << "======= int array : =======\n";
    ::iter(i_array, size, print<int>);
    std::cout << std::endl;
    ::iter(i_array, size, increment<int>);
    std::cout << std::endl;
    ::iter(i_array, size, print<int>);

    //char array
    char c_array[] = "Messi";
    size = sizeof(c_array) / sizeof(char) - 1;
    std::cout << "\n======= char array : ======\n";
    ::iter(c_array, size, print<char>);
    std::cout << std::endl;
    ::iter(c_array, size, increment<char>);
    std::cout << std::endl;
    ::iter(c_array, size, print<char>);
    
    //string array
    std::string s_array[] = {"halo", "ich heiße", "Mohcine"};
    size = sizeof(s_array) / sizeof(std::string);
    std::cout << "\n======= string array : =====\n";
    ::iter(s_array, size, print<std::string>);
    std::cout << std::endl;

    return (0);
}
