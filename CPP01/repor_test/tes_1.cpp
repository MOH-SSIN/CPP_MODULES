#include "iostream"
#include "string"



void    f(void)
{
    system("leaks a.out");
}

int main()
{
    atexit(f);

    int     *p = new int[5];
    delete[] p;
    // std::string name("mohcine");
    // int x(5);


    // std::cout << "name = " << name << "\n";
    // std::cout << "x = " << x << "\n";
}


/*
        ---->stack vs heap<-----

1)  ->STACK :

✅ Avantages :

Rapide à allouer et à libérer.

Pas besoin de delete (libération automatique).

Moins de risque de fuite mémoire.

❌ Inconvénients :

Taille limitée de la stack.

L’objet disparaît(ya5tafi) quand la fonction se termine.


2) ->heap

forme generale : Type* nom = new Type(<- int, int[5], ..);

✅ Avantages :

La mémoire reste disponible après la fin de la fonction, si tu veux la retourner ou la partager.

Utile pour les objets de grande taille ou créés dynamiquement.

❌ Inconvénients :

Tu dois penser à faire delete.

Risque de fuites mémoire (si tu oublies delete).

Un peu plus lent(t9il) que la stack.



*/