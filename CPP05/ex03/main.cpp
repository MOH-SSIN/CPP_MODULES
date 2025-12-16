/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mez-zahi <mez-zahi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/14 12:33:00 by mez-zahi          #+#    #+#             */
/*   Updated: 2025/12/16 18:02:34 by mez-zahi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>

#include "AForm.hpp"
#include "Bureaucrat.hpp"
#include "ShrubberyCreationForm.hpp"
#include "PresidentialPardonForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "Intern.hpp"

void f()
{
    system("leaks Ex03");
}
int main()
{
    // atexit(f);

    Intern someRandomIntern;
    AForm *rrf;
    rrf = someRandomIntern.makeForm("robotomy request", "Bender");
    Bureaucrat Mohcine("Mohcine Ez-zahi", 1);
    std::cout << Mohcine << std::endl;
    Mohcine.signForm(*rrf);
    Mohcine.executeForm(*rrf);
    delete rrf;
}