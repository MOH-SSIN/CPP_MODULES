/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   WrongAnimal.cpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mez-zahi <mez-zahi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/04 21:18:22 by mez-zahi          #+#    #+#             */
/*   Updated: 2025/12/05 15:19:25 by mez-zahi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "WrongAnimal.hpp"

//1
WrongAnimal::WrongAnimal() : type("WrongAnimal")
{
    std::cout << "[WrongAnimal] Default constructor called" << std::endl;
}
WrongAnimal::WrongAnimal(const WrongAnimal &other)
{
    this->type = other.type;
    std::cout << "[WrongAnimal] Copy constructor called" << std::endl;
}

WrongAnimal &WrongAnimal::operator=(const WrongAnimal &other)
{
    std::cout << "[WrongAnimal] Copy assignment operator called" << std::endl;
    if (this != &other)
        this->type = other.type;
    return *this;
}

WrongAnimal::~WrongAnimal()
{
    std::cout << "[WrongAnimal] Destructor called" << std::endl;
}

//2
WrongAnimal::WrongAnimal(std::string type) : type(type)
{
    std::cout << "[WrongAnimal] Constructor with parameter called" << std::endl;
}

//3
std::string WrongAnimal::getType() const
{
    return this->type;
}

//4
void WrongAnimal::makeSound() const
{
    std::cout << "[WrongAnimal] Some wrong animal sound" << std::endl;
}
