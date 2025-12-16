/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Form.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mez-zahi <mez-zahi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/14 17:56:02 by mez-zahi          #+#    #+#             */
/*   Updated: 2025/12/16 19:34:09 by mez-zahi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Form.hpp"

//1
Form::Form() : name("Default Form"), executeGrade(1), signGrade(1), is_sign(false) {};

Form::Form(const Form &other) : name(other.name),
                                executeGrade(other.executeGrade),
                                signGrade(other.signGrade),
                                is_sign(other.is_sign) {}

Form &Form::operator=(const Form &other)
{
    if (this == &other)
        return (*this);
    is_sign = other.is_sign;
    return (*this);
}

Form::~Form() {};

//2
Form::Form(std::string name, int executeGrade, int signGrade) : name(name),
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
const char *Form::GradeTooHighException::what() const throw()
{
    return ("Grade is too high");
}

const char *Form::GradeTooLowException::what() const throw()
{
    return ("Grade is too low");
}

//4
std::string Form::getName() const
{
    return this->name;
}

int Form::getExecuteGrade() const
{
    return this->executeGrade;
}

int Form::getSignGrade() const
{
    return this->signGrade;
}

bool Form::getSign() const
{
    return this->is_sign;
}

//5
void Form::beSigned(Bureaucrat &other)
{
    if (other.getGrade() > signGrade)
        throw(GradeTooLowException());
    this->is_sign = true;
}

//6
std::ostream &operator<<(std::ostream &os, const Form &obj)
{
    os << "Name: " << obj.getName()
        << ", Execute grade: " << obj.getExecuteGrade()
        << ", Sign grade: " << obj.getSignGrade()
        << ", Is signed: " << (obj.getSignGrade() ? "Yes" : "No");
    return (os);
}
