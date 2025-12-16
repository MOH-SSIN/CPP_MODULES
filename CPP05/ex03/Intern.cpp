/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Intern.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mez-zahi <mez-zahi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/16 17:55:40 by mez-zahi          #+#    #+#             */
/*   Updated: 2025/12/16 18:02:10 by mez-zahi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Intern.hpp"

//1
Intern::Intern() {}

Intern::Intern(const Intern &other) { *this = other; }

Intern &Intern::operator=(const Intern &other)
{
    if (this == &other)
        return *this;
    return (*this);
}

Intern::~Intern() {}

//2
AForm* Intern::createShrubberyForm(std::string &target) const
{
    return (new ShrubberyCreationForm(target));
}

AForm* Intern::createRobotomyForm(std::string &target) const
{
    return (new RobotomyRequestForm(target));
}

AForm* Intern::createPresidentialForm(std::string &target) const
{
    return (new PresidentialPardonForm(target));
}

//3
AForm *Intern::makeForm(std::string name, std::string target)
{
    std::string formNames[3] = {
        "shrubbery creation",
        "robotomy request",
        "presidential pardon"
    };
    
    // AForm* (Intern::*formCreators[3])(std::string &target) const = {
    FormCreator formCreators[3] = {
        &Intern::createShrubberyForm,
        &Intern::createRobotomyForm,
        &Intern::createPresidentialForm
    };
    
    for (int i = 0; i < 3; i++)
    {
        if (formNames[i] == name)
        {
            std::cout << "Intern creates " << name << std::endl;
            return ((this->*formCreators[i])(target));
        }
    }
    
    std::cout << "Error: Form \"" << name << "\" does not exist" << std::endl;
    return (NULL);
}
