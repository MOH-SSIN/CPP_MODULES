/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Dog.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mez-zahi <mez-zahi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/04 15:17:31 by mez-zahi          #+#    #+#             */
/*   Updated: 2025/12/09 12:43:37 by mez-zahi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Dog.hpp"

//1
Dog::Dog() : Animal("Dog")
{
    this->brain = new Brain();
    std::cout << "[Dog] Default constructor called" << std::endl;
}

Dog::Dog(const Dog &other)
{
    this->type = other.type;
    this->brain = new Brain(*other.brain);
    std::cout << "[Dog] Copy constructor called\n";
}

Dog &Dog::operator=(const Dog &other)
{
    std::cout << "[Dog] Copy assignment operator called" << std::endl;
    if (this != &other)
    {
        this->type = other.type;
        delete this->brain;
        this->brain = new Brain(*other.brain);
    }
    return (*this);
}

Dog::~Dog()
{
    delete brain;
    std::cout << "[Dog] Destructor called" << std::endl;
}

//2
void Dog::makeSound() const
{
    std::cout << "[Dog] Woof! Woof!" << std::endl;
}
