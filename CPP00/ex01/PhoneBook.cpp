/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PhoneBook.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mez-zahi <mez-zahi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/22 16:26:08 by mez-zahi          #+#    #+#             */
/*   Updated: 2025/11/03 14:52:32 by mez-zahi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PhoneBook.hpp"
#include <iostream>
#include <iomanip>

// --- Constructeur ---
PhoneBook::PhoneBook()
{
    count = 0;
}

//ignoree les espace et tabilation 
std::string trim(const std::string &s)
{
    size_t start = 0;

    while (start < s.size() && std::isspace(static_cast<unsigned char>(s[start])))
        start++;
    if (start == s.size())
        return "";

    size_t end = s.size() - 1;
    while (end > start && std::isspace(static_cast<unsigned char>(s[end])))
        end--;

    std::string tmp = s.substr(start, end - start + 1);

    for (size_t i = 0; i < tmp.size(); ++i)
        if (tmp[i] == '\t')
            tmp[i] = ' ';

    return tmp;
}

bool    chek_isprint(std::string    input)
{
    size_t     i;

    i = 0;
    while (i < input.length())
    {
        if (!std::isprint(input[i]))
            return (false);
        i++;
    }
    return (true);
}

// --- Ajouter un contact ---
void PhoneBook::addContact()
{
    int     index;

	index = count % 8;
    std::string input;
    std::string chek_space;

    do {
        std::cout << "Enter first name: ";
        if (!std::getline(std::cin, input))
            return;
        chek_space = trim(input);
    } while (input.empty() || !chek_isprint(input) || chek_space.empty());
    contacts[index].setFirstName(input);

    do {
        std::cout << "Enter last name: ";
        if (!std::getline(std::cin, input))
            return;
        chek_space = trim(input);
    } while (input.empty() || !chek_isprint(input) || chek_space.empty());
    contacts[index].setLastName(input);

    do {
        std::cout << "Enter nickname: ";
        if (!std::getline(std::cin, input))
            return;
        chek_space = trim(input);
    } while (input.empty() || !chek_isprint(input) || chek_space.empty());
    contacts[index].setNickName(input);

    do {
        std::cout << "Enter phone number: ";
        if (!std::getline(std::cin, input))
            return;
        chek_space = trim(input);
    } while (input.empty() || !chek_isprint(input) || chek_space.empty());
    contacts[index].setPhoneNumber(input);

    do {
        std::cout << "Enter darkest secret: ";
        if (!std::getline(std::cin, input))
            return;
        chek_space = trim(input);
    } while (input.empty() || !chek_isprint(input) || chek_space.empty());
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
    int size;
    if (count > 8)
        size = 8;
    else
        size = count;
    
    print_tabl_col();

    for (int i = 0; i < size; i++)
    {
        std::cout << std::setw(10) << i + 1 << "|";

        std::string fn = trim(contacts[i].getFirstName());
        std::string ln = trim(contacts[i].getLastName());
        std::string nn = trim(contacts[i].getNickName());

        if (fn.length() > 10)
            fn = fn.substr(0, 9) + ".";
        if (ln.length() > 10)
            ln = ln.substr(0, 9) + ".";
        if (nn.length() > 10)
            nn = nn.substr(0, 9) + ".";

        std::cout << std::setw(10) << fn << "|"
                  << std::setw(10) << ln << "|"
                  << std::setw(10) << nn << "|\n";
    }
}

// --- Afficher un contact presice ---
void PhoneBook::displayContact(int index)
{
    int size;
    std::string indexStr;

    if (count > 8)
        size = 8;
    else
        size = count;
    while (index < 1 || index > size)
    {
        std::cout << "Invalid index, please try again: ";
        if (count == 0)
        {
            std::cout << "\nThe concatenation array is empty.\n";
            return ;
        }
        if (!std::getline(std::cin, indexStr))
            return ;
        if (indexStr.empty())
            continue;
        //une protection
        if (indexStr.length() == 1 && std::isdigit(indexStr[0]))
            index = std::atoi(indexStr.c_str());
        else
            index = -1;
    }
    index--;
    std::cout << "First Name: " << contacts[index].getFirstName() << std::endl;
    std::cout << "Last Name: " << contacts[index].getLastName() << std::endl;
    std::cout << "Nickname: " << contacts[index].getNickName() << std::endl;
    std::cout << "Phone Number: " << contacts[index].getPhoneNumber() << std::endl;
    std::cout << "Darkest Secret: " << contacts[index].getDarkestSecret() << std::endl;
}

