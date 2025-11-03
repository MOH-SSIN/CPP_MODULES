/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Weapon.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mez-zahi <mez-zahi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/31 16:58:51 by mez-zahi          #+#    #+#             */
/*   Updated: 2025/10/31 17:04:24 by mez-zahi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Weapon.hpp"

Weapon::Weapon(const std::string &type) :type(type) {}

const std::string& Weapon::getType()
{
    return (type);
}

void    Weapon::setType(const std::string newType)
{
    this->type = newType;   
}


/*

    std::string y = "mohcine";//  y = " mohcine"

    std::string& x = y;// ici y reference de x donc y = "mohcine"

    y = "ikram" // x et y egal "ikram"
    
*/