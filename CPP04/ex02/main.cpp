/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mez-zahi <mez-zahi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/04 15:11:33 by mez-zahi          #+#    #+#             */
/*   Updated: 2025/12/09 12:56:32 by mez-zahi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"
#include "Brain.hpp"

int main()
{

    const Animal *j = new Dog();
    const Animal *i = new Cat();

    std::cout << std::endl;

    j->makeSound();
    i->makeSound();

    std::cout << std::endl;

    delete j;
    delete i;

    std::cout << std::endl;
    return 0;
}
