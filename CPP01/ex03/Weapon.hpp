/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Weapon.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mez-zahi <mez-zahi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/31 16:54:08 by mez-zahi          #+#    #+#             */
/*   Updated: 2025/11/01 12:14:07 by mez-zahi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef WEAPON_H
#define WEAPON_H

#include <iostream>
#include <string>

class   Weapon
{
    private:
        std::string type;
    
    public:
        Weapon(const std::string &type);
        const   std::string& getType();
        void    setType(const std::string newType);
};

#endif
