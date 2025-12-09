/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mez-zahi <mez-zahi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/04 15:11:33 by mez-zahi          #+#    #+#             */
/*   Updated: 2025/12/09 13:40:00 by mez-zahi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Dog.hpp"
#include "Cat.hpp"
#include "WrongCat.hpp"

int main()
{
    std::cout << "=== Test Animal, Dog, Cat ===      " << std::endl;
    
    std::cout << std::endl;

    const Animal* animal = new Animal();
    const Animal* dog = new Dog();
    const Animal* cat = new Cat();
    
    std::cout << std::endl;

    std::cout << "Animal type: " << animal->getType() << std::endl;
    std::cout << "Dog type: " << dog->getType() << std::endl;
    std::cout << "Cat type: " << cat->getType() << std::endl;

    std::cout << std::endl;

    animal->makeSound();
    dog->makeSound();
    cat->makeSound();

    std::cout << std::endl;
    
    delete animal;
    delete dog;
    delete cat;

    std::cout << std::endl;
    
    std::cout << "\n=== Test WrongAnimal, WrongCat ===" << std::endl;

    std::cout << std::endl;
    
    const WrongAnimal* wrongAnimal = new WrongAnimal();
    const WrongAnimal* wrongCat = new WrongCat();

    std::cout << std::endl;

    std::cout << "WrongAnimal type: " << wrongAnimal->getType() << std::endl;
    std::cout << "WrongCat type: " << wrongCat->getType() << std::endl;

    std::cout << std::endl;

    wrongAnimal->makeSound();
    wrongCat->makeSound();  // ⚠️ Pas virtual -> affiche WrongAnimal sound si virtual absent

    std::cout << std::endl;
    
    delete wrongAnimal;
    delete wrongCat;

    return 0;
}
