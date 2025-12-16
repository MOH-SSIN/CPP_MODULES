/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mez-zahi <mez-zahi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/14 12:33:00 by mez-zahi          #+#    #+#             */
/*   Updated: 2025/12/14 21:15:36 by mez-zahi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "AForm.hpp"
#include "Bureaucrat.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"

int main()
{

    try
    {
        Bureaucrat Mohcine("Mohcine Ez-zahi", 11);
        // std::string target = "HOME";
        std::string target = "MOHCINE";
        // ShrubberyCreationForm S(target);
        RobotomyRequestForm R(target);

        std::cout << Mohcine << std::endl;
        // std::cout << S << std::endl;
        // std::cout << R << std::endl;

        std::cout << "-----------------------------------" << std::endl;

        // Mohcine.signForm(S);
        Mohcine.signForm(R);
        // Mohcine.executeForm(S);
        Mohcine.executeForm(R);
        
        std::cout << "-----------------------------------" << std::endl;
    }
    catch (const std::exception &e)
    {
        std::cout << e.what() << "\n";
    }
}