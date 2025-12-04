/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Animal.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mez-zahi <mez-zahi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/04 15:11:25 by mez-zahi          #+#    #+#             */
/*   Updated: 2025/12/04 16:37:01 by mez-zahi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Animal.hpp"

//1
Animal::Animal() : type("Animal")
{
    std::cout << "Default constructor of Animal called" << std::endl;
}

Animal::Animal(const Animal &other)
{
    this->type = other.type;
}

Animal &Animal::operator=(const Animal &other)
{
    if (this != &other)
        return (*this);
    this->type = other.type;
    return (*this);
}

Animal::~Animal()
{
    std::cout << "Destructor of animal is called" << std::endl;
}

//2
Animal::Animal(std::string name) : type(name)
{
    std::cout << "Animal constructor with parameters has been called" << std::endl;
}

//3
std::string Animal::getType() const
{
    return (this->type);

}

//4
void Animal::makeSound() const
{
    std::cout << "This is a new message" << std::endl;
}