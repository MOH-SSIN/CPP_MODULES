/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PhoneBook.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mez-zahi <mez-zahi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/22 16:26:08 by mez-zahi          #+#    #+#             */
/*   Updated: 2025/10/25 15:37:33 by mez-zahi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PhoneBook.hpp"
#include <iostream>
#include <iomanip>

// --- Constructeur ---
PhoneBook::PhoneBook()//peu faire liste d’initialisation
{
    count = 0;
}

// --- Ajouter un contact ---
void PhoneBook::addContact()
{
    int	index;

	index = count % 8;
    std::string input;

    do {
        std::cout << "Enter first name: ";
        if (!std::getline(std::cin, input))
            return;
    } while (input.empty());
    contacts[index].setFirstName(input);

    do {
        std::cout << "Enter last name: ";
        if (!std::getline(std::cin, input))
            return;
    } while (input.empty());
    contacts[index].setLastName(input);

    do {
        std::cout << "Enter nickname: ";
        if (!std::getline(std::cin, input))
            return;
    } while (input.empty());
    contacts[index].setNickName(input);

    do {
        std::cout << "Enter phone number: ";
        if (!std::getline(std::cin, input))
            return;
    } while (input.empty());
    contacts[index].setPhoneNumber(input);

    do {
        std::cout << "Enter darkest secret: ";
        if (!std::getline(std::cin, input))
            return;
    } while (input.empty());
    contacts[index].setDarkestSecret(input);

    count++; 
    std::cout << "Contact added successfully!\n";
}

void	print_tabl_col()
{
	std::cout << std::setw(10) << "INDEX" << "|"
              << std::setw(10) << "FIRST NAME" << "|"
              << std::setw(10) << "LAST NAME" << "|"
              << std::setw(10) << "NICKNAME" << std::endl;
    std::cout << "---------------------------------------------\n";
}

// --- Afficher toute les contacts ---
void PhoneBook::displayAllContacts()
{
    int     size;
    int     i;

	print_tabl_col();
	
    if (count > 8)
        size = 8;
    else
        size = count;
    i = 0;
    while (i < size)
    {
        std::cout << std::setw(10) << i + 1 << "|";
        
        std::string fn = contacts[i].getFirstName();
        if (fn.length() > 10)
            fn = fn.substr(0, 9) + ".";

        std::string ln = contacts[i].getLastName();
        if (ln.length() > 10)
            ln = ln.substr(0, 9) + ".";

        std::string nn = contacts[i].getNickName();
        if (nn.length() > 10)
            nn = nn.substr(0, 9) + ".";

        std::cout << std::setw(10) << fn << "|"
                  << std::setw(10) << ln << "|"
                  << std::setw(10) << nn << "|"<< std::endl;
		i++;
    }
}

// --- Afficher un contact presice ---
void PhoneBook::displayContact(int index)
{
    int size;
    std::string index_str;

    if (count > 8)
        size = 8;
    else
        size = count;
    while (index < 1 || index > size)
    {
        std::cout << "Invalid index, please try again: ";
        if (!std::getline(std::cin, index_str))
            return ;
        if (index_str.empty())
            continue;
        index = std::atoi(index_str.c_str());
    }
    index--;
    std::cout << "First Name: " << contacts[index].getFirstName() << std::endl;
    std::cout << "Last Name: " << contacts[index].getLastName() << std::endl;
    std::cout << "Nickname: " << contacts[index].getNickName() << std::endl;
    std::cout << "Phone Number: " << contacts[index].getPhoneNumber() << std::endl;
    std::cout << "Darkest Secret: " << contacts[index].getDarkestSecret() << std::endl;
}
