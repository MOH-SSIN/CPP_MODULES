/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanB.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mez-zahi <mez-zahi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/01 10:52:26 by mez-zahi          #+#    #+#             */
/*   Updated: 2025/11/01 12:13:42 by mez-zahi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef HUMANB_HPP
#define HUMANB_HPP

#include <iostream>
#include <string>
#include "Weapon.hpp"


class	HumanB
{
	private :
		std::string		name;
		Weapon			*arme;
	public :
		HumanB(std::string	name);
		HumanB(std::string	name, Weapon&	arme);
		void	setWeapon(Weapon	&arme);
		void	attack();
};

#endif
