/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Bureaucrat.hpp                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mez-zahi <mez-zahi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/14 12:33:15 by mez-zahi          #+#    #+#             */
/*   Updated: 2025/12/16 17:52:59 by mez-zahi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef BUREAUCRAT_HPP
#define BUREAUCRAT_HPP


#include <iostream>
#include "AForm.hpp"

class AForm;

class Bureaucrat
{
    private:
        const std::string name;
        int grade;
    
    public:
        //1
        Bureaucrat();
        Bureaucrat(const Bureaucrat &other);
        Bureaucrat &operator=(const Bureaucrat &other);
        ~Bureaucrat();        

        //2
        Bureaucrat(std::string name, int grade);

        //3
        void incrementGrade() ;
        void decrementGrade() ;

        //4
        std::string getName() const;
        int getGrade() const;

        //5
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
        
        //6
        void signForm(AForm &other);

        //7
        void executeForm(AForm const & form);
};

//8
std::ostream &operator<<(std::ostream &os, const Bureaucrat &obj);

#endif
