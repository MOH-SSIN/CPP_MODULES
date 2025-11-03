/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mez-zahi <mez-zahi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/22 16:25:59 by mez-zahi          #+#    #+#             */
/*   Updated: 2025/11/03 14:52:45 by mez-zahi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PhoneBook.hpp"
#include <iostream>
#include <string>
#include <cstdlib>

int main()
{
    PhoneBook	phoneBook; 
    std::string	command;
	std::string	indexStr;
	int			index;
	
    std::cout << "Welcome to your awesome PhoneBook!\n";
	while (true)
	{
		if (!std::cin.fail())
			std::cout << "Enter a command (ADD, SEARCH, EXIT): ";
		if (!std::getline(std::cin, command))
		{
			std::cout << "\nGoodbye!\n";
			break ;
		}
		if (command == "ADD")
		{
			phoneBook.addContact();
		}
		else if (command == "SEARCH")
		{
			phoneBook.displayAllContacts();

			std::cout << "Enter the index of the contact: ";
			if (!std::getline(std::cin, indexStr))
				break;
			//protection
			if (indexStr.length() == 1 && std::isdigit(indexStr[0]))
            	index = std::atoi(indexStr.c_str());
        	else
            	index = -1;
			
			phoneBook.displayContact(index);
		}
		else if (command == "EXIT")
		{
			std::cout << "Goodbye!\n";
			break ;
		}
		else
		{
			std::cout << "Unknown command! Please use ADD, SEARCH or EXIT.\n";
		}
	}
    return (0);
}

