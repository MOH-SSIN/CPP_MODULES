/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mez-zahi <mez-zahi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/01 13:01:17 by mez-zahi          #+#    #+#             */
/*   Updated: 2025/11/07 11:38:28 by mez-zahi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <fstream>

int main(int argc, char **argv)//ici
{
    std::fstream file;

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

    std::string line;
    std::string result;

    while (std::getline(file, line))
        result += line + "\n";

    file.close();

    std::string newResult;
    std::string found = argv[2];
    std::string replace = argv[3];
    size_t pos = 0;
    size_t findPos;

    if (found.empty())
    {
        std::cerr << "Error: s1 cannot be empty!" << std::endl;
        file.close();
        return (1);
    }
    while ((findPos = result.find(found, pos)) != std::string::npos)
    {
        newResult += result.substr(pos, findPos - pos);
        newResult += replace;
        pos = findPos + found.length();
    }
    newResult += result.substr(pos);

    std::string newName = std::string(argv[1]) + ".replace";
    file.open(newName, std::fstream::out | std::fstream::trunc);

    if (!file.is_open())
    {
        std::cerr << "Error opening file." << std::endl;
        return (1);
    }
    file << newResult;
    file.close();
    return (0);
}