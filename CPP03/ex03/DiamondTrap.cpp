/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   DiamondTrap.cpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mez-zahi <mez-zahi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/23 22:13:27 by mez-zahi          #+#    #+#             */
/*   Updated: 2025/12/04 10:24:50 by mez-zahi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "DiamondTrap.hpp"

//1
DiamondTrap::DiamondTrap()
{
    ClapTrap::_name += "_clap_name";
    _hitPoints = 100;
    _energyPoints = 50;
    _attackDamage = 30;
    std::cout << "DiamondTrap default constructed" << std::endl;
};
DiamondTrap::DiamondTrap(const DiamondTrap &obj)
{
    _name = obj._name;
    _hitPoints = obj._hitPoints;
    _energyPoints = obj._energyPoints;
    _attackDamage = obj._attackDamage;
    std::cout << "DiamondTrap " << this->_name << " copied" << std::endl;
}

DiamondTrap &DiamondTrap::operator=(const DiamondTrap &obj)
{
    if (this != &obj)
    {
        _name = obj._name;
        _hitPoints = obj._hitPoints;
        _energyPoints = obj._energyPoints;
        _attackDamage = obj._attackDamage;
        std::cout << "DiamondTrap " << this->_name << " assigned" << std::endl;
    }
    return (*this);
}

DiamondTrap::~DiamondTrap()
{
    std::cout << "Destructor of DiamondTrap called" << std::endl;
}

//2
DiamondTrap::DiamondTrap(std::string name) : ClapTrap(name + "_clap_name"), _name(name)
{
    this->_hitPoints = 100;
    this->_energyPoints = 50;
    this->_attackDamage = 30;
    std ::cout << "DiamondTrap " << this->_name << " created" << std::endl;
};

//3
void DiamondTrap::attack(const std::string &target)
{
    ScavTrap::attack(target);
};

void DiamondTrap::whoAmI()
{
    std::cout << "DiamondTrap is: " << DiamondTrap::_name
              << " ClapTrap is: " << ScavTrap::_name << std::endl;
};
