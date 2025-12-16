/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Intern.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mez-zahi <mez-zahi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/16 17:55:47 by mez-zahi          #+#    #+#             */
/*   Updated: 2025/12/16 17:58:52 by mez-zahi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef INTERN_HPP
#define INTERN_HPP


#include <iostream>
#include "AForm.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"

class Intern
{
    private:
        //alias
        typedef AForm* (Intern::*FormCreator)(std::string &target) const;
        
        //2
        AForm* createShrubberyForm(std::string &target) const;
        AForm* createRobotomyForm(std::string &target) const;
        AForm* createPresidentialForm(std::string &target) const;

    public:
        //1
        Intern();
        Intern(const Intern &other);
        Intern &operator=(const Intern &other);
        ~Intern();

        //3
        AForm *makeForm(std::string name, std::string target);
};

#endif
