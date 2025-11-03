/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanA.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mez-zahi <mez-zahi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/01 10:52:21 by mez-zahi          #+#    #+#             */
/*   Updated: 2025/11/01 11:27:09 by mez-zahi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "HumanA.hpp"

HumanA::HumanA(std::string name, Weapon &arme): name(name), arme(arme){}


void    HumanA::attack()
{
    std::cout << name
    << " attacks with their "
    << this->arme.getType() 
    << std::endl ;
}



/*
                -->(blaaaan dyaal refrence ok dans cete exercice ok !!!pour quoi <humanA voir le chngemnt ok !! d'un arme ok>)<--
    -> Bob voit le changement, car il a une référence directe à cette arme
        🧱 1) Situation du code

        Regarde ce bout de code :

        Weapon club = Weapon("crude spiked club");
        HumanA bob("Bob", club);
        bob.attack();
        club.setType("some other type of club");
        bob.attack();

        Ce qu’il se passe :

        On crée une seule arme : club.

        On crée Bob, et on lui dit : “tiens, prends cette arme”.

        Bob garde une référence directe vers l’objet club.

        Quand on change club.setType(...), Bob voit ce changement, car il pointe toujours vers le même objet réel.

        ⚙️ 2) Comment c’est fait dans la classe HumanA
            class HumanA {
            private:
                std::string name;
                Weapon& arme; // <= ICI : une référence vers un Weapon existant
            public:
                HumanA(std::string name, Weapon &arme);
                void attack();
            };
        👉 Ici, Weapon& arme; veut dire :

        “Je ne possède pas ma propre arme, je fais juste référence à une arme déjà existante ailleurs.”

        Donc :

        bob ne crée pas une nouvelle copie d’arme.

        bob.arme référence directement club.

        Ainsi, quand tu modifies club, tu modifies aussi ce que bob.arme voit.



        ---> un info plus important : dans class HumanA j'ai faire une refrence ok cette refrence vers une arme ok 
        une fois changer cette arme dans attack toujour utlser la eferenc ok donc HumanA toujout voir chngemnt ok contre copier de elment 
        une fois changer dans human pas voir le chngemnt et dans la fonction attack ghada tb9a garder la copier ok c'est pour cela ona 
        faire une reference ok dans la class !!
*/