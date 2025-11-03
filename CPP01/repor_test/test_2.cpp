#include <iostream>
#include <string>


class   Weapon
{
    private : 
        std::string type;
        int         x;

    public:

        void        setType(std::string type);
        std::string getType_1();
        const std::string& getType_2();

        int& getType_3();

        Weapon(std::string type);
};


void    Weapon::setType(std::string type)
{
    this->type = type;
}

std::string    Weapon::getType_1()
{
    std::cout << "adre de type est   : " << &type<< "\n";
    return (type);
}

const std::string&    Weapon::getType_2()
{
    std::cout << "adre de type est   : " << &type<< "\n";
    return (type);
}

int&    Weapon::getType_3()
{
    return (x);
}
Weapon::Weapon(std::string type)
{
    x = 5;
    this->type = type;
}


int main(void)
{
    //exmple 1 : pour comdpre la refernec
    Weapon  w2 = Weapon("hajra");
    std::string name_1 = w2.getType_1();
    std::cout << "adre de name_1 est : " << &name_1 << "\n";
    

    std::cout << "-------------------------------\n";


    //exmple 2 : pour comdpre la refernec
    Weapon  w3 = Weapon("hajra");
    const std::string& name_2 = w3.getType_2();// ici dans varibale je dois faire & car la fonction une refrence , (sans &, donc C++ fait une copie du retour )
    std::cout << "adre de name_2 est : " << &name_2 << "\n";

    return (0);
}


/*
1) ---> EXplication de cete ligne : Weapon club = Weapon("crude spiked club");

Ici il se passe exactement ça :

Weapon("crude spiked club") → crée un objet temporaire sur le tas ou stack selon le compilateur.

Ensuite, il est copié dans club (en pratique, le compilateur optimise souvent avec copy elision, donc il n’y a pas de copie réelle).


2)-->std::string &


Une référence (le &) signifie que la fonction ne fait pas de copie de la chaîne,
mais renvoie un lien direct vers l’attribut type.

Donc plus rapide : pas de nouvelle std::string créée en mémoir
*/