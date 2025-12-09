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

int main()
{
    {
        const int size = 6;

        std::cout << "=== Creating Animals ===\n";
        Animal* animals[size];

        // Moitié Dogs, moitié Cats
        for (int i = 0; i < size; i++)
        {
            if (i < size / 2)
                animals[i] = new Dog();
            else
                animals[i] = new Cat();
        }

        std::cout << "\n=== Making Sounds ===\n";
        for (int i = 0; i < size; i++)
            animals[i]->makeSound();

        std::cout << "\n=== Deleting Animals ===\n";
        for (int i = 0; i < size; i++)
            delete animals[i];
    }
    {
        std::cout << "\n=== Testing Deep Copy ===\n";

        Dog dog1;          // Création dog1
        Dog dog2 = dog1;   // Appel du constructeur par copie
        std::cout << "------------------\n";
    }
    return 0;
}

