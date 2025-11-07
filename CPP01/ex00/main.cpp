/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mez-zahi <mez-zahi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/31 10:52:45 by mez-zahi          #+#    #+#             */
/*   Updated: 2025/11/07 10:20:25 by mez-zahi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

int main(void)
{
    Zombie  *z;
    z = newZombie("HeapZombie");
    z->announce();
    delete(z);
    
    std::cout << "----------------------------------" << std::endl;
    
    randomChump("StackZombie");
    return (0);
}
