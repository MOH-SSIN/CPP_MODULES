/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanB.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mez-zahi <mez-zahi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/01 10:52:29 by mez-zahi          #+#    #+#             */
/*   Updated: 2025/11/01 12:13:44 by mez-zahi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "HumanB.hpp"

HumanB::HumanB(std::string	name) : name(name), arme(NULL) {}

HumanB::HumanB(std::string	name, Weapon&	arme) : name(name), arme(&arme) {}

void    HumanB::setWeapon(Weapon &arme)
{
    this->arme = &arme;
}

void    HumanB::attack()
{
    if (arme)
        std::cout << name 
        << " attacks with their "
        << (*arme).getType()//possible faire :arme->getType() 
        << std::endl ;
}
