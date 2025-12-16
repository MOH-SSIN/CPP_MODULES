/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   RobotomyRequestForm.cpp                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mez-zahi <mez-zahi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/16 18:11:26 by mez-zahi          #+#    #+#             */
/*   Updated: 2025/12/16 18:11:28 by mez-zahi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "RobotomyRequestForm.hpp"

//1
RobotomyRequestForm::RobotomyRequestForm() : AForm("RobotomyRequestForm", 45, 72), 
                                             target("default") {};

RobotomyRequestForm::RobotomyRequestForm(const RobotomyRequestForm &other) : AForm(other)
{
    this->target = other.target;
}

RobotomyRequestForm &RobotomyRequestForm::operator=(const RobotomyRequestForm &other)
{
    if (this == &other)
        return (*this);
    AForm::operator=(other);
    target = other.target;
    return (*this);
}

RobotomyRequestForm::~RobotomyRequestForm() {};

//2
RobotomyRequestForm::RobotomyRequestForm(const std::string target): AForm("RobotomyRequestForm", 45, 72),
                                                                    target(target) {}

//3
void RobotomyRequestForm::execute(const Bureaucrat &other) const
{
    if (!getSign())
        throw(AForm::GradeTooLowException());
    if (other.getGrade() > getExecuteGrade())
        throw(AForm::GradeTooLowException());
    //
    std::srand(std::time(0));
    
    std::cout << "* Brrrrrrr... drilling noises *" << std::endl;
    
    if (rand() % 2 == 0)
    {
        std::cout << target << " has been robotomized successfully!" << std::endl;
    }
    else
    {
        std::cout << "Robotomy failed on " << target << "." << std::endl;
    }

    // std::cout << "fonction execute de la class RobotomyRequestForm" << "\n";
}
