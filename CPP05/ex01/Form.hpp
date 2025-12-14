/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Form.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mez-zahi <mez-zahi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/14 17:56:11 by mez-zahi          #+#    #+#             */
/*   Updated: 2025/12/14 18:38:26 by mez-zahi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FORM_HPP
#define FORM_HPP

#include <iostream>
#include "Bureaucrat.hpp"

#include "Bureaucrat.hpp" //3lach hadi makafyach !! pour Bureaucrat

class Bureaucrat;

class Form
{
    private:
        const std::string name;
        const int executeGrade;
        const int signGrade;
        bool is_sign;
        
    public :
        //1
        Form();
        Form(const Form &other);
        Form &operator=(const Form &other);
        ~Form();
          
        //2
        Form(std::string name, int executeGrade, int signGrade);

        //3
        class GradeTooHighException : public std::exception
        {
            public:
                const char *what() const throw();
        };
        
        class GradeTooLowException : public std::exception
        {
            public:
                const char *what() const throw();
        };

        //
            std::string getName() const;
            int getExecuteGrade() const;
            int getSignGrade() const;
            bool getSign() const;
        
        //
        void beSigned(Bureaucrat &other);
        
};

//4
std::ostream &operator<<(std::ostream &os, const Form &obj);

#endif