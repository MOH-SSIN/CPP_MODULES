/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mez-zahi <mez-zahi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/31 16:59:30 by mez-zahi          #+#    #+#             */
/*   Updated: 2025/11/01 12:24:35 by mez-zahi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Weapon.hpp"
#include "HumanA.hpp"
#include "HumanB.hpp"

void	f()
{
	system("leaks WEAPON");
}


int main()
{
	atexit(f);
    {
		Weapon club = Weapon("crude spiked club");
		HumanA bob("Bob", club);
		bob.attack();
		club.setType("some other type of club");
		bob.attack(); 
    }
	std::cout << "----------------------------------------------\n";
	{
		Weapon club = Weapon("crude spiked club");
		HumanB jim("Jim");
		jim.setWeapon(club);
		jim.attack();
		club.setType("some other type of club");
		jim.attack();
		std::cout << "------------------\n";
		HumanB Mohcine("Mohcine", club);
		club.setType("hajra");
		Mohcine.attack();
		club.setType("b3saaa");
		Mohcine.attack();
	}
	return 0;
}
