/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mez-zahi <mez-zahi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/22 16:25:59 by mez-zahi          #+#    #+#             */
/*   Updated: 2025/10/22 16:26:01 by mez-zahi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PhoneBook.hpp"
#include <iostream>
#include <string>
#include <cstdlib> // pour atoi

int main()
{
    PhoneBook phoneBook; 
    std::string command;
    std::cout << "Welcome to your awesome PhoneBook!\n";


	while (true)
	{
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
			std::string indexStr;
			if (!std::getline(std::cin, indexStr)) break;

			int index = std::atoi(indexStr.c_str());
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


/*
	1) Ctrl+D envoie un EOF (fin de fichier) à std::cin.
	2️) Quand std::getline(std::cin, command) reçoit un EOF, 
		il ne met pas fin à la boucle, il laisse command vide 
		et la boucle continue à tourner.
	3️) Donc ton programme répète "Unknown command! Please use ADD,
		SEARCH or EXIT" en boucle infinie.
*/