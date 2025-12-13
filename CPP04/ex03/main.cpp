/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mez-zahi <mez-zahi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/10 13:04:14 by mez-zahi          #+#    #+#             */
/*   Updated: 2025/12/13 15:18:12 by mez-zahi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "AMateria.hpp"
#include "IMateriaSource.hpp"
#include "MateriaSource.hpp"
#include "Cure.hpp"
#include "Ice.hpp"
#include "Ice.hpp"
#include "Character.hpp"

// void f()
// {
//     system ("leaks Ex03");
// }

int main(void)
{
    // atexit (f);

    // 1. Creer l'USINE de Materias
    IMateriaSource* usine = new MateriaSource();

    // 2. APPRENDRE les recettes a l'usine
    usine->learnMateria(new Ice());   // "Voici Ice"
    usine->learnMateria(new Cure());  // "Voici Cure"
    
    // 3. Creer un PERSONNAGE
    ICharacter* moi = new Character("moi");
    ICharacter* ennemi = new Character("ennemi");
    
    // 4. FABRIQUER des Materias avec l'usine
    AMateria* magie1 = usine->createMateria("ice");
    AMateria* magie2 = usine->createMateria("cure");
    
    // 5. EQUIPER les magies
    moi->equip(magie1);  // Met Ice dans l'inventaire
    moi->equip(magie2);  // Met Cure dans l'inventaire

    // 6. UTILISER les magies sur l'ennemi
    moi->use(0, *ennemi);  // Utilise Ice (slot 0)
    moi->use(1, *ennemi);  // Utilise Cure (slot 1)

    delete ennemi;
    delete moi;    // ← Delete aussi m1 et m2 automatiquement
    delete usine;  // ← Delete les templates
    return (0);
}