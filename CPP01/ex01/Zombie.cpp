/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Zombie.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mez-zahi <mez-zahi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/31 12:18:26 by mez-zahi          #+#    #+#             */
/*   Updated: 2025/10/31 12:40:00 by mez-zahi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"


Zombie::Zombie() : name("Default") {} // init liste selemnt pour constacture !!

Zombie::~Zombie()
{
    std::cout << name << " is destroyed." << std::endl;
}
void    Zombie::setName(std::string name)
{
    this->name = name;
}

std::string  Zombie::getName()
{
    return (name);
}

void    Zombie::announce()
{
    std::cout << name << ": BraiiiiiiinnnzzzZ..." << std::endl;
}