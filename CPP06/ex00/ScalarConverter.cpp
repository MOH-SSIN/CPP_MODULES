/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScalarConverter.cpp                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mez-zahi <mez-zahi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/20 17:00:49 by mez-zahi          #+#    #+#             */
/*   Updated: 2025/12/20 19:20:10 by mez-zahi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScalarConverter.hpp"

//1
ScalarConverter::ScalarConverter(){};

ScalarConverter::ScalarConverter(const ScalarConverter &other)
{
    *this = other;
}
ScalarConverter &ScalarConverter::operator=(const ScalarConverter &other)
{
    if (this != &other)//pourquoi fai ca ok !!!
        *this = other;
    return *this;
}

ScalarConverter::~ScalarConverter() {};

//2













bool is_special(const std::string &data)
{
    return (data == "-inff" || data == "+inff" || data == "nanf" ||
            data == "-inf"  || data == "+inf"  || data == "nan");
}

void handleSpecialValue(const std::string &data)
{
    //1 char et int
    std::cout << "char: impossible" << std::endl;
    std::cout << "int: impossible" << std::endl;

    // float
    if (data == "nanf" || data == "nan")
        std::cout << "float: nanf" << std::endl;
    else if (data == "+inff" || data == "+inf")
        std::cout << "float: +inff" << std::endl;
    else
        std::cout << "float: -inff" << std::endl;

    // double
    if (data == "nanf" || data == "nan")
        std::cout << "double: nan" << std::endl;
    else if (data == "+inff" || data == "+inf")
        std::cout << "double: +inf" << std::endl;
    else
        std::cout << "double: -inf" << std::endl;

    exit(0);
}
void parse_input(const std::string &data)
{
    int i;

    if (data.empty())
        std::cout << "Error input\n", std::exit(1);
    if (isspace(data[0]))
        std::cout << "Error input\n", std::exit(1);
    if (data.size() > 1 && std::isalpha(data[0]))
        std::cout << "Error input\n", std::exit(1);

    i = 1;
    while (data[i])
    {
        if ((std::isalpha(data[i]) && data[i] != 'f')
        || (data[i] == 'f' && data[i + 1]) || isspace(data[i]))
            std::cout << "Error input\n", std::exit(1);
        i++;
    }
}

void ScalarConverter::convert(const std::string &data)
{
    if (is_special(data))
        handleSpecialValue(data);
    
    parse_input(data);
}