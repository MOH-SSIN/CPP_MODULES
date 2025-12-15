
#ifndef PRESIDENTIALPARDONFORM_HPP
#define PRESIDENTIALPARDONFORM_HPP

#include "AForm.hpp"

#include <iostream>

class PresidentialPardonForm : public AForm
{
    private:
        std::string target;

    public:
        //1
        PresidentialPardonForm();
        PresidentialPardonForm(const PresidentialPardonForm &other);
        PresidentialPardonForm &operator=(const PresidentialPardonForm &other);
        ~PresidentialPardonForm();

        //2
        PresidentialPardonForm(std::string &terget);

        //3
        void execute(Bureaucrat const &executor) const;
};

#endif
