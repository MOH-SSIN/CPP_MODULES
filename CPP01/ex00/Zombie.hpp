/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Zombie.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mez-zahi <mez-zahi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/31 10:52:57 by mez-zahi          #+#    #+#             */
/*   Updated: 2025/10/31 11:40:04 by mez-zahi         ###   ########.fr       */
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
        Zombie(std::string name);
        ~Zombie();
        void announce();    
    
};

void    randomChump( std::string name );
Zombie  *newZombie( std::string name );

#endif
