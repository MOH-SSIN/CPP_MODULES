/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AForm.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mez-zahi <mez-zahi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/14 17:56:02 by mez-zahi          #+#    #+#             */
/*   Updated: 2025/12/16 19:40:30 by mez-zahi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "AForm.hpp"

//1
AForm::AForm() : name("Default AForm"), executeGrade(1), signGrade(1), is_sign(false) {};

AForm::AForm(const AForm &other) : name(other.name),
                                executeGrade(other.executeGrade),
                                signGrade(other.signGrade),
                                is_sign(other.is_sign) {}

AForm &AForm::operator=(const AForm &other)
{
    if (this == &other)
        return (*this);
    is_sign = other.is_sign;
    return (*this);
}

AForm::~AForm() {};

//2
AForm::AForm(std::string name, int executeGrade, int signGrade) : name(name),
                                                                executeGrade(executeGrade),
                                                                signGrade(signGrade),
                                                                is_sign(false)
{
    if (executeGrade < 1 || signGrade < 1)
        throw(GradeTooHighException());
    else if (executeGrade > 150 || signGrade > 150)
        throw(GradeTooLowException());
};

//3
const char *AForm::GradeTooHighException::what() const throw()
{
    return ("Grade is too high");
}

const char *AForm::GradeTooLowException::what() const throw()
{
    return ("Grade is too low");
}

//4
std::string AForm::getName() const
{
    return this->name;
}

int AForm::getExecuteGrade() const
{
    return this->executeGrade;
}

int AForm::getSignGrade() const
{
    return this->signGrade;
}

bool AForm::getSign() const
{
    return this->is_sign;
}

//5
void AForm::beSigned(Bureaucrat &other)
{
    if (other.getGrade() > signGrade)
        throw(GradeTooLowException());
    this->is_sign = true;
}

//7
std::ostream &operator<<(std::ostream &os, const AForm &obj)
{
    os << "Name: " << obj.getName()
        << ", Execute grade: " << obj.getExecuteGrade()
        << ", Sign grade: " << obj.getSignGrade()
        << ", Is signed: " << (obj.getSignGrade() ? "Yes" : "No");
    return (os);
}
