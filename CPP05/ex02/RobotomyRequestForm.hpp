
#ifndef ROBOTOMYREQUESTFORM_HPP
#define ROBOTOMYREQUESTFORM_HPP

#include <iostream>
#include "Bureaucrat.hpp"

class RobotomyRequestForm : public AForm
{

    public:
        //1
        RobotomyRequestForm();
        RobotomyRequestForm(const RobotomyRequestForm &other);
        RobotomyRequestForm &operator=(const RobotomyRequestForm &other);
        ~RobotomyRequestForm();
        
        //2
        RobotomyRequestForm(const std::string target);

        //3
        void execute(const Bureaucrat &other) const;

    private:
        std::string target;
};

#endif
