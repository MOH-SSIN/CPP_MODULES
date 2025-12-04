/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mez-zahi <mez-zahi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/23 22:13:49 by mez-zahi          #+#    #+#             */
/*   Updated: 2025/12/04 11:26:53 by mez-zahi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"
#include "ScavTrap.hpp"
#include "FragTrap.hpp"
#include "DiamondTrap.hpp"

int main()
{
    std::cout << "\n===== TEST 1 : Construction =====\n";
    DiamondTrap d("Mohcine");

    std::cout << "\n===== TEST 2 : whoAmI() =====\n";
    d.whoAmI(); // Doit afficher son name + son ClapTrap_name

    std::cout << "\n===== TEST 3 : attack (herite de ScavTrap) =====\n";
    d.attack("Target_A");

    std::cout << "\n===== TEST 4 : highFivesGuys (herite de FragTrap) =====\n";
    d.highFivesGuys();

    std::cout << "\n===== TEST 6 : Scenario complet =====\n";
    d.attack("Boss");
    d.takeDamage(30);
    d.beRepaired(20);
    d.takeDamage(100);   // Mort
    d.attack("Personne"); // Ne doit rien faire
    d.beRepaired(10);     // Ne doit rien faire
    d.highFivesGuys();    // Ne doit rien faire

    std::cout << "\n===== TEST 7 : Copie / Affectation =====\n";
    DiamondTrap x("Alpha");
    DiamondTrap y("Beta");

    x = y;     // Test opérateur =
    x.whoAmI();

    DiamondTrap z(x); // Test constructeur de copie
    z.whoAmI();

    std::cout << "\n===== FIN DES TESTS =====\n";

    return 0;
}
