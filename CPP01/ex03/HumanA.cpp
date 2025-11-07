/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanA.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mez-zahi <mez-zahi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/01 10:52:21 by mez-zahi          #+#    #+#             */
/*   Updated: 2025/11/07 10:31:50 by mez-zahi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "HumanA.hpp"

HumanA::HumanA(std::string name, Weapon &arme): name(name), arme(arme){}


void    HumanA::attack()
{
    std::cout << name
    << " attacks with their "
    << this->arme.getType()
    << std::endl ;
}
