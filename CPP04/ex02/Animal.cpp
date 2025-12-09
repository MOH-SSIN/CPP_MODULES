/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Animal.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mez-zahi <mez-zahi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/04 15:11:27 by mez-zahi          #+#    #+#             */
/*   Updated: 2025/12/05 12:34:52 by mez-zahi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Animal.hpp"

//1
Animal::Animal() : type("Animal")
{
    std::cout << "[Animal] Default constructor called" << std::endl;
}

Animal::Animal(const Animal &other)
{
    this->type = other.type;
    std::cout << "[Animal] Copy constructor called" << std::endl;
}

Animal &Animal::operator=(const Animal &other)
{
    std::cout << "[Animal] Copy assignment operator called" << std::endl;
    if (this != &other)
        this->type = other.type;
    return (*this);
}

Animal::~Animal()
{
    std::cout << "[Animal] Destructor called" << std::endl;
}

//2
Animal::Animal(std::string name) : type(name)
{
    std::cout << "[Animal] Constructor with parameter called" << std::endl;
}

//3
std::string Animal::getType() const
{
    return this->type;
}

//4
// void Animal::makeSound() const {}
//pour quoi une fois suprimer les commanteire aucune une erro !! noralnt une fonction pur je dois auune implemntion !!