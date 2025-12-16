/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PresidentialPardonForm.cpp                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mez-zahi <mez-zahi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/16 18:10:56 by mez-zahi          #+#    #+#             */
/*   Updated: 2025/12/16 18:10:57 by mez-zahi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PresidentialPardonForm.hpp"

//1
PresidentialPardonForm::PresidentialPardonForm() : AForm("PresidentialPardonForm", 25, 5),
                                                   target("default") {};

PresidentialPardonForm::PresidentialPardonForm(const PresidentialPardonForm &other) : AForm(other)
{
    this->target = other.target;
}

PresidentialPardonForm &PresidentialPardonForm::operator=(const PresidentialPardonForm &other)
{
    if (this == &other)
        return (*this);
    AForm::operator=(other);
    target = other.target;
    return (*this);
}

PresidentialPardonForm::~PresidentialPardonForm() {}

//2
PresidentialPardonForm::PresidentialPardonForm(std::string &target) : AForm("PresidentialPardonForm", 25, 5),
                                                                      target(target){};

//3
void PresidentialPardonForm::execute(const Bureaucrat &other) const
{
    if (!getSign())
        throw(GradeTooLowException());
    if (other.getGrade() > getExecuteGrade())
        throw(GradeTooLowException());
    std::cout << "Informs that " << target << " has been pardoned by Zaphod Beeblebrox" << std::endl;
};
