/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AForm.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mez-zahi <mez-zahi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/14 17:56:11 by mez-zahi          #+#    #+#             */
/*   Updated: 2025/12/14 21:13:01 by mez-zahi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef AFORM_HPP
#define AFORM_HPP

#include <iostream>
#include "Bureaucrat.hpp"

#include "Bureaucrat.hpp" //3lach hadi makafyach !! pour Bureaucrat

class Bureaucrat;

class AForm
{
    private:
        const std::string name;
        const int executeGrade;
        const int signGrade;
        bool is_sign;
        
    public :
        //1
        AForm();
        AForm(const AForm &other);
        AForm &operator=(const AForm &other);
        virtual ~AForm();
          
        //2
        AForm(std::string name, int executeGrade, int signGrade);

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
        
        //
        virtual void execute(Bureaucrat const &executor) const = 0;
};

//4
std::ostream &operator<<(std::ostream &os, const AForm &obj);

#endif