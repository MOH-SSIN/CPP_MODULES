#include <iostream>
#include <string>


class   Test
{
    public :
        void    afficher_3()
        {
            std::cout<< "Hello Mohcine in Test\n";
        }
};

//
void    aficher_1(void)
{
    std::cout << "Hello Mohcine\n";
}
int     aficher_2(int   x)
{
    std::cout << x <<" + 1 = " << x + 1 << "\n";
    return (x + 1);
}

int main(void)
{
    void    (*ptr_1)(void) = &aficher_1;
    ptr_1();

    std::cout << "---------\n ";

    int    (*ptr_2)(int) = &aficher_2;
    ptr_2(3);
    
    std::cout << "---------\n";

    void (Test::*ptr_3)(void) = &Test::afficher_3;

    Test    t1;

    t1.afficher_3();
    (t1.*ptr_3)();

    // Test    *t2;

    // (t2->*ptr_3)();


    return (0);
}


/*

🔹 1) Cas des fonctions normales

Quand tu écris :

void (*ptr_1)(void) = &aficher_1;


👉 Ici, ptr_1 est un pointeur de fonction normale.
En C/C++, les noms de fonctions comme aficher_1 se comportent déjà comme des pointeurs (ils se convertissent automatiquement en adresses).

C’est pour ça que :

ptr_1();
(*ptr_1)();


sont exactement équivalents ✅
Les deux appellent la fonction aficher_1.
Donc on écrit juste ptr_1(); pour simplifier.

🔹 2) Cas des fonctions membres de classe

Quand tu écris :

void (Test::*ptr_3)(void) = &Test::afficher_3;


👉 Ici, ptr_3 n’est pas un pointeur de fonction normale.
C’est un pointeur vers une fonction membre.

Et une fonction membre appartient à un objet (t1), donc elle doit être appelée à travers un objet.

🔹 3) Pourquoi (t1.*ptr_3)(); et pas t1.ptr_3();
❌ t1.ptr_3();

Cela veut dire “appelle la méthode ptr_3 qui est un membre de la classe Test”.
Mais ptr_3 n’est pas un membre de la classe Test, c’est juste une variable externe dans main.
Donc cette syntaxe est impossible.

✅ (t1.*ptr_3)();

Cette écriture veut dire :

« Appelle la fonction membre pointée par ptr_3, dans l’objet t1. »

Ici :

t1.*ptr_3 → accède à la fonction membre de t1 pointée par ptr_3

() → exécute cette fonction

Et si tu avais un pointeur sur objet :

Test *p = &t1;
(p->*ptr_3)();


on utilise ->* au lieu de .*.


*/