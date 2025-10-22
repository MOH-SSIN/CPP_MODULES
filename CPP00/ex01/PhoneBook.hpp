#ifndef PHONEBOOK_HPP
# define PHONEBOOK_HPP

# include <iostream>
# include <iomanip>   // pour std::setw()
# include "Contact.hpp"

class PhoneBook
{
    private:
        Contact contacts[8];
        int     count;
    public:
        PhoneBook();
        void addContact();
        void displayAllContacts(); 
        void displayContact(int index);// precis
};

#endif