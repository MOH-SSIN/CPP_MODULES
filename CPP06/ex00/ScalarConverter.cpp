/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScalarConverter.cpp                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mez-zahi <mez-zahi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/21 12:47:11 by mez-zahi          #+#    #+#             */
/*   Updated: 2025/12/21 17:06:39 by mez-zahi         ###   ########.fr       */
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
//-----------------Détection Type----------------//

#include <string>
#include <cctype>


bool is_special(const std::string &data)
{
    return (data == "-inff" || data == "+inff" || data == "nanf" ||
            data == "-inf"  || data == "+inf"  || data == "nan");
}

bool isChar(const std::string &s)
{
    return (s.length() == 1 && std::isprint(s[0]) && !std::isdigit(s[0]));
}

bool isInt(const std::string &s)
{
    size_t i = 0;

    if (s[i] == '+' || s[i] == '-')
        i++;

    if (i == s.length())
        return false;

    for (; i < s.length(); i++)
    {
        if (!std::isdigit(s[i]))
            return false;
    }
    return true;
}

bool isFloat(const std::string &s)
{
    if (s[s.length() - 1] != 'f')
        return false;

    size_t i = 0;
    bool hasDot = false;

    if (s[i] == '+' || s[i] == '-')
        i++;

    for (; i < s.length() - 1; i++)
    {
        if (s[i] == '.')
        {
            if (hasDot)
                return false;
            hasDot = true;
        }
        else if (!std::isdigit(s[i]))
            return false;
    }
    return hasDot;
}

bool isDouble(const std::string &s)
{
    size_t i = 0;
    bool hasDot = false;

    if (s[i] == '+' || s[i] == '-')
        i++;

    for (; i < s.length(); i++)
    {
        if (s[i] == '.')
        {
            if (hasDot)
                return false;
            hasDot = true;
        }
        else if (!std::isdigit(s[i]))
            return false;
    }
    return hasDot;
}

//-------------------------handleSpecialValue------------------------------//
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

//-------------------------parse_input------------------------------//
void parse_input(const std::string &data)
{
    int i;

    i = 1;
    if (data.empty())
        std::cout << "Error input\n", std::exit(1);
    if (isspace(data[0]) && data.size() > 1)//!!
        std::cout << "Error input\n", std::exit(1);
    if (data.size() > 1 && std::isalpha(data[0]))
        std::cout << "Error input\n", std::exit(1);

    while (data[i])
    {
        
        if ((std::isalpha(data[i]) && data[i] != 'f')
        || (data[i] == 'f' && data[i + 1]) || isspace(data[i]))
            std::cout << "Error input\n", std::exit(1);
        i++;
    }
}
//------------------------------printFrom-----------------------------------//

void printFromOverflow()
{
    std::cout << "char: impossible" << std::endl;
    std::cout << "int: impossible" << std::endl;
    std::cout << "float: impossible" << std::endl;
    std::cout << "double: impossible" << std::endl;
}

//---------------------------------------------------------------------//

void ScalarConverter::convert(const std::string &data)
{

    if (is_special(data))
        return handleSpecialValue(data);

    parse_input(data);
    
    // ===== CHAR =====
    if (isChar(data))
    {
        char c = data[0];

        std::cout << "char: '" << c << "'" << std::endl;
        std::cout << "int: " << static_cast<int>(c) << std::endl;
        std::cout << "float: " << static_cast<float>(c) << ".0f" << std::endl;
        std::cout << "double: " << static_cast<double>(c) << ".0" << std::endl;
        return;
    }

    // ===== INT =====
    if (isInt(data))
    {
        long long temp = std::atoll(data.c_str()); // pour detecter overflow
        
        // Vérification char
        if (temp < std::numeric_limits<int>::min() || temp > std::numeric_limits<int>::max())
            printFromOverflow(), std::exit(0) ;

        int n = static_cast<int>(temp);

        if (n < std::numeric_limits<char>::min() || n > std::numeric_limits<char>::max())
            std::cout << "char: impossible" << std::endl;
        else if (!std::isprint(static_cast<char>(n)))
            std::cout << "char: Non displayable" << std::endl;
        else
            std::cout << "char: '" << static_cast<char>(n) << "'" << std::endl;

        // Vérification int
        if (n < std::numeric_limits<int>::min() || n > std::numeric_limits<int>::max())
            std::cout << "int: impossible" << std::endl;
        else
            std::cout << "int: " << static_cast<int>(n) << std::endl;

        // float & double
        std::cout << "float: " << static_cast<float>(n) << (std::floor(n) == n ? ".0f" : "f") << std::endl;
        // std::cout << "float: " << static_cast<float>(n) << ".0f" << std::endl;
        std::cout << "double: " << static_cast<double>(n) << (std::floor(n) == n ? ".0" : "") << std::endl;
        // std::cout << "double: " << static_cast<double>(n) << ".0" << std::endl;
        
        return ;
    }

    // ===== FLOAT =====
    if (isFloat(data))
    {
        float f = std::atof(data.c_str());

        // char
        if (f < std::numeric_limits<char>::min() || f > std::numeric_limits<char>::max())
            std::cout << "char: impossible" << std::endl;
        else if (!std::isprint(static_cast<char>(f)))
            std::cout << "char: Non displayable" << std::endl;
        else
            std::cout << "char: '" << static_cast<char>(f) << "'" << std::endl;

        // int
        if (f < std::numeric_limits<int>::min() || f > std::numeric_limits<int>::max())
            std::cout << "int: impossible" << std::endl;
        else
            std::cout << "int: " << static_cast<int>(f) << std::endl;

        // float & double
        std::cout << "float: " << f << (std::floor(f) == f ? ".0f" : "f") << std::endl;
        // std::cout << "float: " << f << "f" << std::endl;
        std::cout << "double: " << static_cast<double>(f) << (std::floor(f) == f ? ".0" : "") << std::endl;
        // std::cout << "double: " << static_cast<double>(f) << std::endl;
        return ;
    }

    // ===== DOUBLE =====
    if (isDouble(data))
    {
        double d = std::atof(data.c_str());

        // char
        if (d < std::numeric_limits<char>::min() || d > std::numeric_limits<char>::max())
            std::cout << "char: impossible" << std::endl;
        else if (!std::isprint(static_cast<char>(d)))
            std::cout << "char: Non displayable" << std::endl;
        else
            std::cout << "char: '" << static_cast<char>(d) << "'" << std::endl;

        // int
        if (d < std::numeric_limits<int>::min() || d > std::numeric_limits<int>::max())
            std::cout << "int: impossible" << std::endl;
        else
            std::cout << "int: " << static_cast<int>(d) << std::endl;

        // float
        if (d < -std::numeric_limits<float>::max() || d > std::numeric_limits<float>::max())
            std::cout << "float: impossible" << std::endl;
        else
            std::cout << "float: " <<  static_cast<float>(d) << (std::floor(d) == d ? ".0f" : "f") << std::endl;
            // std::cout << "float: " << static_cast<float>(d) << "f" << std::endl;

        // double
        std::cout << "double: " << d << (std::floor(d) == d ? ".0" : "") << std::endl;
        // std::cout << "double: " << d << std::endl;
        return ;
    }

    std::cout << "Error: invalid input" << std::endl;
    std::exit(1);
}

