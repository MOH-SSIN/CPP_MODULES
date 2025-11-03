/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Harl.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mez-zahi <mez-zahi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/02 19:10:14 by mez-zahi          #+#    #+#             */
/*   Updated: 2025/11/02 19:39:55 by mez-zahi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Harl.hpp"

void Harl::printDebug(void)
{
    std::cout << "[ DEBUG ]\nThis is a debug message." << std::endl;
}

void Harl::printInfo(void)
{
    std::cout << "[ INFO ]\nThis is an info message." << std::endl;
}

void Harl::printWarning(void)
{
    std::cout << "[ WARNING ]\nThis is a warning message." << std::endl;
}

void Harl::printError(void)
{
    std::cout << "[ ERROR ]\nThis is an error message." << std::endl;
}

void Harl::complain(std::string level)
{
	std::string levels[] = {"DEBUG", "INFO", "WARNING", "ERROR"};
    int         index;


    index = 0;
    while (index < 4)
    {
        if (levels[index] == level)
            break ;
        index++;
    }
    switch (index)
    {
        case 0:
            printDebug();
        case 1:
            printInfo();
        case 2:
            printWarning();
        case 3:
            printError();
            break;
        default:
            std::cout << "[ Probably complaining about insignificant problems ]" << std::endl;
    }
}