/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanA.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mez-zahi <mez-zahi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/01 10:52:24 by mez-zahi          #+#    #+#             */
/*   Updated: 2025/11/01 11:03:44 by mez-zahi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef HUMANA_HPP
#define HUMANA_HPP

#include <iostream>
#include <string>
#include "Weapon.hpp"

class   HumanA
{
    private :
		std::string		name;
		Weapon&			arme;

	public :
		HumanA(std::string name, Weapon &arme);
		void	attack();
};

#endif




/*

👤 2. La classe HumanA
	👉 Ce qu’elle contient :

	un nom (string name)

	une référence vers une Weapon (pas un pointeur)

	une fonction attack() qui affiche :
		<name> attacks with their <weapon type>

⚙️ Important :

	->HumanA doit toujours avoir une arme, 
	donc on lui donne la référence de son arme directement 
	dans le constructeur :

*/