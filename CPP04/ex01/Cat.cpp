/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cat.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mez-zahi <mez-zahi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/04 15:18:10 by mez-zahi          #+#    #+#             */
/*   Updated: 2025/12/09 12:44:11 by mez-zahi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Cat.hpp"

//1
Cat::Cat() : Animal("Cat")
{
    this->brain = new Brain();
    std::cout << "[Cat] Default constructor called" << std::endl;
}

Cat::Cat(const Cat &other)
{
    this->type = other.type;
    this->brain = new Brain(*other.brain);
    std::cout << "[Cat] Copy constructor called" << std::endl;
}

Cat &Cat::operator=(const Cat &other)
{
    std::cout << "[Cat] Copy assignment operator called" << std::endl;
    if (this != &other)
    {
        this->type = other.type;
        delete this->brain;
        this->brain = new Brain(*other.brain);
    }
    return (*this);
}

Cat::~Cat()
{
    delete brain;
    std::cout << "[Cat] Destructor called" << std::endl;
}

//2
void Cat::makeSound() const
{
    std::cout << "[Cat] Meow!" << std::endl;
}
