/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mez-zahi <mez-zahi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/02 16:28:33 by mez-zahi          #+#    #+#             */
/*   Updated: 2025/11/07 10:10:50 by mez-zahi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Harl.hpp"

int main ()
{
	Harl	H;
	
	H.complain("DEBUG");

	H.complain("INFO");

	H.complain("WARNING");

	H.complain("ERROR");

	return (0);
}
