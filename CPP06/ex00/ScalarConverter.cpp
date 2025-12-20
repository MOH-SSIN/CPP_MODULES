/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScalarConverter.cpp                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mez-zahi <mez-zahi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/20 17:00:49 by mez-zahi          #+#    #+#             */
/*   Updated: 2025/12/20 22:47:55 by mez-zahi         ###   ########.fr       */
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

    i = 1;
    if (data.empty())
        std::cout << "Error input\n", std::exit(1);
    if (isspace(data[0]))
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

static long double ft_atoi(const std::string &data)
{
    long double num = 0;
    std::string clean_data = data;
    
    if (!clean_data.empty() && clean_data[clean_data.length() - 1] == 'f')
    {
        clean_data = clean_data.substr(0, clean_data.length() - 1);
    }
    
    std::stringstream ss(clean_data);
    ss >> num;
    
    return (num);
}

void ScalarConverter::convert(const std::string &data)
{
    if (is_special(data))
        handleSpecialValue(data);
    
    parse_input(data);

    long double num = ft_atoi(data);

    if (data.size() == 1 && std::isprint(data[0]))
        num = static_cast<int>(data[0]);
    
    //static_cast
    char char_value = static_cast<char>(num);
    int int_value = static_cast<int>(num);
    double double_value = static_cast<double>(num);
    float float_value = static_cast<float>(num);
    
    //char
    if (num < 0)
        std::cout << "char: impossible\n";
    else if (std::isprint(char_value))
        std::cout << "char: '" << char_value << "'" << std::endl;
    else
        std::cout << "char: " << "Non displayable" << std::endl;

    //int
    std::cout << "int: " << int_value << std::endl;

    //float
    std::cout << "float: " << float_value << (std::floor(num) == num ? ".0f" : "f") << std::endl;

    //double
    std::cout << "double: " << double_value << (std::floor(num) == num ? ".0" : "") << std::endl;
    
}


/* Les Test

./Ex00 "1.f"
./Ex00 ".f"
./Ex00 "..f"
./Ex00 " ..f"
./Ex00 " 1..f"
./Ex00 " 1f"
./Ex00 " 1f.f"
./Ex00 " ff"
./Ex00 ""
./Ex00 " "
./Ex00 "1."f
./Ex00 "1."ff
./Ex00 "1.0"f
./Ex00 "1.0"ff
./Ex00 "1"....f


./Ex00 "\0"




 */