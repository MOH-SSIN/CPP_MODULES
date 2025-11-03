/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mez-zahi <mez-zahi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/31 12:18:22 by mez-zahi          #+#    #+#             */
/*   Updated: 2025/10/31 12:54:36 by mez-zahi         ###   ########.fr       */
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
    int			N;
	int			i;
	std::string	name;
	Zombie		*cur;
	
	N = 3;
	name = "mez-zahi";
	cur = ZombieHorde(N, name);
	i = 0;

	while (i < N)
	{
		cur[i].announce();
		i++;
	}
	std::cout << "------------------------------" << std::endl;
	delete []cur;// une fois suprimer cette ligne aucun appel de ~zombie 
	std::cout << "------------------------------" << std::endl;//suprime !!
	return (0);
}