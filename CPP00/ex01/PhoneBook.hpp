/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PhoneBook.hpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mez-zahi <mez-zahi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/22 16:26:12 by mez-zahi          #+#    #+#             */
/*   Updated: 2025/10/22 16:26:14 by mez-zahi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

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