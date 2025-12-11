/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Ice.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mez-zahi <mez-zahi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/10 13:04:55 by mez-zahi          #+#    #+#             */
/*   Updated: 2025/12/11 18:19:17 by mez-zahi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Ice.hpp"

//1
Ice::Ice() : AMateria("ice") {}

Ice &Ice::operator=(const Ice &other)
{
    if (this == &other)
        return (*this);
    this->type = other.type;
    return *this;
}

Ice::Ice(const Ice &other)
{
    this->type = other.type;
}

Ice::~Ice() {}

//2
std::string const& Ice::getType() const
{
    return (this->type);
}

AMateria *Ice::clone() const
{
    Ice *m_pInstance = new Ice(*this);
    return (m_pInstance);
}

void Ice::use(ICharacter &target)
{
    std::cout << "* shoots an ice bolt at " << target.getName() << " *" << std::endl;
}