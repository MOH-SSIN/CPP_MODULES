/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mez-zahi <mez-zahi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/31 12:18:22 by mez-zahi          #+#    #+#             */
/*   Updated: 2025/11/07 10:29:17 by mez-zahi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

int main(void)
{
    int			N;
	int			i;
	std::string	name;
	Zombie		*cur;
	
	N = 3;
	if (N < 0)
		return (1);//ici
	name = "mez-zahi";
	cur = ZombieHorde(N, name);
	i = 0;

	while (i < N)
	{
		cur[i].announce();
		i++;
	}
	std::cout << "------------------------------" << std::endl;
	delete []cur;
	return (0);
}