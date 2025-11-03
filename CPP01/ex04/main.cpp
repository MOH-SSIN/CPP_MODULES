/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mez-zahi <mez-zahi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/01 13:01:17 by mez-zahi          #+#    #+#             */
/*   Updated: 2025/11/02 15:35:19 by mez-zahi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <fstream>

int main(int argc, char **argv)
{
    std::fstream	file;

    if (argc != 4)
    {
        std::cout << "Usage: ./SedIsForLosers <filename> <s1> <s2>" << std::endl;
        return 1;
    }
	 
    file.open(argv[1], std::fstream::in | std::fstream::out);
	
    if (!file.is_open())
    {
		std::cerr << "Error opening file." << std::endl;
		return (1);
    }
    std::string		line;
	std::string		result;

	while (std::getline(file, line))
		result += line + "\n";

	std::string		newResult;
	std::string     found = argv[2];
	std::string     replace = argv[3];
	size_t i = 0;//size_t pour result.size()

	while (i < result.size())
    {
        if (result.substr(i,found.size()) == found)
        {
            newResult += replace;
            i += found.size();
        }
        else
            newResult += result[i++];
    }
	file.close();
	std::string		newName = argv[1];
	newName += ".replace";
	file.open(newName, std::fstream::out | std::fstream::trunc);
	if (!file.is_open())
    {
        std::cerr << "Error opening file." << std::endl;
        return (1);
    }
	file << newResult.substr(0, newResult.size() - 1);// -1 car dans result dans la fin ona ajouter une "\n"
	file.close();
    return (0);
}


/*
	--->newResult.substr(0, newResult.size() - 1) : -1 car dans result dans la fin ona ajouter une "\n"
			Donc à la fin de la boucle, result contient une ligne de trop \n à la fin du fichier			
	

	-->🔹 Pourquoi ça plante :
		std::string test = "ikram" + "\n"; // ❌ erreur


		"ikram" → const char* (C-string)

		"\n" → const char* (C-string)

		const char* + const char* n’a pas de sens en C++ → erreur

		Le compilateur pense à l’addition de pointeurs, pas à la concaténation de chaînes

		🔹 Pourquoi ça marche :
		std::string test = "ikram" + std::string("\n"); // ✅ OK


		std::string("\n") → transforme "\n" en std::string

		Maintenant on a "ikram" (C-string) + std::string

		L’opérateur + de std::string sait concaténer C-string + std::string → pas d’erreur
*/