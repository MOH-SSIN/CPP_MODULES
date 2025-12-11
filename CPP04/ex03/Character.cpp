/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Character.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mez-zahi <mez-zahi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/10 13:05:55 by mez-zahi          #+#    #+#             */
/*   Updated: 2025/12/11 18:51:08 by mez-zahi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Character.hpp"

//1
Character::Character() : name("unknown") {}

Character &Character::operator=(const Character &other)
{
    int i;

    i = 0;
    if (this != &other)
    {
        this->name = other.name;
        while (i < 4)
        {
            delete _inventory[i];
            _inventory[i] = NULL;
            i++;
        }
        i = 0;
        while (i < 4)
        {
            if (other._inventory[i])
                _inventory[i] = other._inventory[i]->clone();
            else
                _inventory[i] = NULL;
            i++;
        }
    }
    return (*this);
}

Character::Character(const Character &other) : name(other.name)
{
    int i;
    i = 0;

    while (i < 4)
    {
        if (other._inventory[i])
            this->_inventory[i] = other._inventory[i]->clone();
        else
            this->_inventory[i] = NULL;
    }
}

Character::~Character()
{
    for (size_t i = 0; i < 4; i++)
    {
        if (_inventory[i])
            delete _inventory[i];
    }
};

//2
Character::Character(std::string name) : name(name), _inventory() {}//_inventory()  cette ecriteur !!

//3
std::string const &Character::getName() const
{
    return (this->name);
}

void Character::equip(AMateria *m)
{
    int i;

    if (!m)
        return;
    i = 0;
    while (i < 4)
    {
        if (!_inventory[i])
        {
            _inventory[i] = m;
            return;
        }
        i++;
    }
    delete m;
}

void Character::unequip(int idx)
{
    if (idx >= 0 && idx < 4 && _inventory[idx] != NULL)
        _inventory[idx] = NULL;
}

void Character::use(int idx, ICharacter& target)
{
    if (idx >= 0 && idx < 4 && _inventory[idx] != NULL)
        _inventory[idx]->use(target);
}