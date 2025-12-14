/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mez-zahi <mez-zahi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/14 12:33:00 by mez-zahi          #+#    #+#             */
/*   Updated: 2025/12/14 13:37:28 by mez-zahi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include <iostream>
#include "Bureaucrat.hpp"

int main()
{
    try
    {
        Bureaucrat Mohcine("Mohcine Ezz-zahi", 1);
        Bureaucrat Aziz("Aziz Akhannouch", 150);
        std::cout << Mohcine << "\n";
        std::cout << Aziz << "\n";
        Aziz.decrementGrade();
        Mohcine.incrementGrade();
    }
    catch (const std::exception &e)
    {
        std::cout << e.what() << "\n";
    }
}