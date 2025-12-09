/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Dog.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mez-zahi <mez-zahi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/04 15:17:31 by mez-zahi          #+#    #+#             */
/*   Updated: 2025/12/05 12:34:40 by mez-zahi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Dog.hpp"

//1
Dog::Dog() : Animal("Dog")
{
    std::cout << "[Dog] Default constructor called" << std::endl;
}

Dog::Dog(const Dog &other) : Animal(other)
{
    this->type = other.type;
    std::cout << "[Dog] Copy constructor called" << std::endl;
}

Dog &Dog::operator=(const Dog &other)
{
    std::cout << "[Dog] Copy assignment operator called" << std::endl;
    if (this != &other)
        this->type = other.type;
    return (*this);
}

Dog::~Dog()
{
    std::cout << "[Dog] Destructor called" << std::endl;
}

//2
void Dog::makeSound() const
{
    std::cout << "[Dog] Woof! Woof!" << std::endl;
}
