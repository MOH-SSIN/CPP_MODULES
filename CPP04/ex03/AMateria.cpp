/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AMateria.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mez-zahi <mez-zahi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/10 13:04:30 by mez-zahi          #+#    #+#             */
/*   Updated: 2025/12/11 12:56:02 by mez-zahi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "AMateria.hpp"

//1
AMateria::AMateria() : type("unknown") {}

AMateria &AMateria::operator=(const AMateria &other)
{
    if (this == &other)
        return (*this);
    this->type = other.type;
    return (*this);
}

AMateria::AMateria(const AMateria &other)
{
    this->type = other.type;
}

AMateria::~AMateria() {};

//2
AMateria::AMateria(std::string const &type) : type(type) {}

//3
std::string const &AMateria::getType() const
{
    return (this->type);
}

void AMateria::use(ICharacter &target)
{
    (void)target;
}