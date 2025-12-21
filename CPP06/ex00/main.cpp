/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mez-zahi <mez-zahi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/20 17:01:04 by mez-zahi          #+#    #+#             */
/*   Updated: 2025/12/21 17:14:38 by mez-zahi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScalarConverter.hpp"

int main(int argc, char **argv)
{
    if (argc != 2)
    {
        std::cerr << "Erreur: Veuillez fournir une valeur à convertir." << std::endl;
        return (1);
    }
    
    std::string value = argv[1];
    ScalarConverter::convert(value);

    return (0);
}
