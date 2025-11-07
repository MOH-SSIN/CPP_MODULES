/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Zombie.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mez-zahi <mez-zahi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/31 12:18:24 by mez-zahi          #+#    #+#             */
/*   Updated: 2025/11/07 11:45:14 by mez-zahi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ZOMBIE_HPP
#define ZOMBIE_HPP

#include <iostream>
#include <string>


class   Zombie
{
    private:
        std::string name;

    public :
        Zombie();
        ~Zombie();
        void setName(std::string name);
        std::string getName();
        void announce();    
    
};

Zombie *ZombieHorde(int N, std::string name);

#endif
