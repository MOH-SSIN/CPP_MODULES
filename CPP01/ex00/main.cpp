/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mez-zahi <mez-zahi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/31 10:52:45 by mez-zahi          #+#    #+#             */
/*   Updated: 2025/10/31 12:54:50 by mez-zahi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

void    f(void)
{
    system("leaks Zombie");
}

int main(void)
{
    atexit(f);
    
    Zombie  *z;
    z = newZombie("HeapZombie");
    z->announce();
    delete(z);
    
    std::cout << "----------------------------------" << std::endl;
    
    randomChump("StackZombie");
    
    std::cout << "----------------------------------" << std::endl;//suprime ok!!
    return (0);
}
