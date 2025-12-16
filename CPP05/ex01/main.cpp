/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mez-zahi <mez-zahi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/14 12:33:00 by mez-zahi          #+#    #+#             */
/*   Updated: 2025/12/16 19:36:25 by mez-zahi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "Form.hpp"
#include "Bureaucrat.hpp"

int main()
{

    try
    {
        Bureaucrat Mohcine("Mohcine Ez-zahi", 11);
        Bureaucrat Aziz("Aziz Akhannouch", 30);

        Form contract("Contract", 10, 20);
        contract.beSigned(Mohcine);
        Mohcine.signForm(contract);
        Aziz.signForm(contract);
    }
    catch (const std::exception &e)
    {
        std::cout << e.what() << "\n";
    }
}
