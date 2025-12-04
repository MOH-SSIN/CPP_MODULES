/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mez-zahi <mez-zahi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/22 11:13:20 by mez-zahi          #+#    #+#             */
/*   Updated: 2025/12/03 23:35:13 by mez-zahi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScavTrap.hpp"

int main()
{
    std::cout << "\n=== TEST 1 : ClapTrap ===\n";
    ClapTrap a("Clappy");

    a.attack("Enemy A");
    a.takeDamage(5);
    a.beRepaired(3);
    a.takeDamage(20);
    a.attack("Nobody");    // test quand HP <= 0
    a.beRepaired(10);      // test si HP <= 0

    std::cout << "\n=== TEST 2 : ScavTrap ===\n";
    ScavTrap b("Scavvy");

    b.attack("Enemy B");   //override
    b.takeDamage(30);
    b.beRepaired(15);
    b.guardGate();         // fonction speciale de ScavTrap
    b.takeDamage(120);     // le tuer
    b.guardGate();         // test en mode dead
}
