/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScavTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mez-zahi <mez-zahi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/22 11:18:45 by mez-zahi          #+#    #+#             */
/*   Updated: 2025/11/23 22:10:29 by mez-zahi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScavTrap.hpp"

//1
ScavTrap::ScavTrap()
{
    _hitPoints = 100;
    _energyPoints = 50;
    _attackDamage = 20;
    std::cout << "ScavTrap default constructed" << std::endl;
}
ScavTrap::ScavTrap(const ScavTrap &obj)
{
    _name = obj._name;
    _hitPoints = obj._hitPoints;
    _energyPoints = obj._energyPoints;
    _attackDamage = obj._attackDamage;
    std::cout << "ScavTrap " << this->_name << " copied" << std::endl;
}

ScavTrap &ScavTrap::operator=(const ScavTrap &obj)
{
    if (this != &obj)
    {
        _name = obj._name;
        _hitPoints = obj._hitPoints;
        _energyPoints = obj._energyPoints;
        _attackDamage = obj._attackDamage;
    }
    std::cout << "ScavTrap " << this->_name << " assigned" << std::endl;
    return (*this);
}

ScavTrap::~ScavTrap()
{
    std::cout << "Destructor of ScavTrap called" << std::endl;
}

//2
ScavTrap::ScavTrap(std::string name) : ClapTrap(name)
{
     _hitPoints = 100;
    _energyPoints = 50;
    _attackDamage = 20;
    std::cout << "ScavTrap " << _name << " created" << std::endl;
}

void ScavTrap::attack(const std::string& target)
{
    if (this->_hitPoints > 0 && this->_energyPoints > 0)
    {
        std::cout << "ScavTrap " << this->_name << " attacks " 
                  << target << ", causing " 
                  << this->_attackDamage << " points of damage!\n";
        this->_energyPoints--;
    }
    else
    {
        std::cout << "ScavTrap " << this->_name 
                  << " cannot attack because it has no hit points or energy left!\n";
    }
}

void ScavTrap::guardGate()
{
    std::cout << "ScavTrap " << this->_name 
              << " is now in Gate Keeper mode!\n";
}