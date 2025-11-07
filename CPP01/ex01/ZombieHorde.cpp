/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ZombieHorde.cpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mez-zahi <mez-zahi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/31 12:18:28 by mez-zahi          #+#    #+#             */
/*   Updated: 2025/11/06 17:13:31 by mez-zahi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

Zombie *ZombieHorde(int N, std::string name)
{
	Zombie	*ZombieHorde = new Zombie[N];
	int		i;

	i = 0;
	while (i < N)
	{
		ZombieHorde[i].setName(name);
		i++;
	}
	return (ZombieHorde);
}
