/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mez-zahi <mez-zahi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/22 11:13:20 by mez-zahi          #+#    #+#             */
/*   Updated: 2025/12/04 09:08:10 by mez-zahi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"
#include "ScavTrap.hpp"
#include "FragTrap.hpp"

int main()
{
    std::cout << "\n===== TEST 1 : ClapTrap =====\n";
    ClapTrap c("Clappy");
    c.attack("Target 1");
    c.takeDamage(5);
    c.beRepaired(2);
    c.takeDamage(20);
    c.attack("Nobody");
    c.beRepaired(3);

    std::cout << "\n===== TEST 2 : ScavTrap =====\n";
    ScavTrap s("Scavvy");
    s.attack("Target 2");
    s.takeDamage(30);
    s.beRepaired(10);
    s.guardGate();
    s.takeDamage(200);
    s.guardGate();

    std::cout << "\n===== TEST 3 : FragTrap =====\n";
    FragTrap f("Fraggy");
    f.attack("Target 3");
    f.highFivesGuys();
    f.takeDamage(50);
    f.beRepaired(25);
    f.takeDamage(200);
    f.highFivesGuys();

    std::cout << "\n===== TEST 4 : Poly test leger =====\n";
    ClapTrap base = f;  // slicing, mais test OK
    base.attack("Test Target"); // appelle ClapTrap::attack

    std::cout << "\n===== FIN DES TESTS =====\n";

    return 0;
}

