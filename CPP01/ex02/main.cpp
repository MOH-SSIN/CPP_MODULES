/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mez-zahi <mez-zahi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/31 13:02:55 by mez-zahi          #+#    #+#             */
/*   Updated: 2025/10/31 13:13:24 by mez-zahi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>

int main(void)
{
    std::string	str = "HI THIS IS BRAIN";

	std::string	*stringPTR = &str;
	std::string	&stringREF = str;
	
	std::cout << "Address of str             : " << &str << std::endl;
	std::cout << "Address held by stringPTR  : " << stringPTR << std::endl;//held (mo7tajaz)
	std::cout << "Address held by stringREF  : " << &stringREF << std::endl;
	
	std::cout << "-------------------------------------------------" << std::endl;
	
	std::cout << "Value of str               : " << str << std::endl;
	std::cout << "Value pointed by stringPTR : " << *stringPTR << std::endl;//pointed(yochiro)
	std::cout << "Value pointed by stringREF : " << stringREF << std::endl;

	return (0);
}