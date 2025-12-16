/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mez-zahi <mez-zahi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/14 12:33:00 by mez-zahi          #+#    #+#             */
/*   Updated: 2025/12/16 19:53:12 by mez-zahi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "AForm.hpp"
#include "Bureaucrat.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"

int main()
{

    try
    {
        //-------------------LES TESTES--------------------------//
        
        Bureaucrat Mohcine("Mohcine Ez-zahi", 11);
        std::cout << Mohcine << std::endl;
        std::cout << std::endl;
        std::string target_1 = "MOHCINE";
        RobotomyRequestForm R(target_1);
        std::cout << R << std::endl;
        Mohcine.signForm(R);
        std::cout << std::endl;
        Mohcine.executeForm(R);

        std::cout << "-----------------------------------" << std::endl;
        
        std::cout << Mohcine << std::endl;
        std::cout << std::endl;
        std::string target_2 = "HOME";
        ShrubberyCreationForm S(target_2);
        std::cout << S << std::endl;
        Mohcine.signForm(S);
        std::cout << std::endl;
        Mohcine.executeForm(S);
        
        std::cout << "-----------------------------------" << std::endl;
        
        std::cout << Mohcine << std::endl;
        std::cout << std::endl;
        std::string target_3 = "YASSER";
        PresidentialPardonForm P(target_2);
        std::cout << P << std::endl;
        Mohcine.signForm(P);
        std::cout << std::endl;
        Mohcine.executeForm(P);
     
    }
    catch (const std::exception &e)
    {
        std::cout << e.what() << "\n";
    }
}