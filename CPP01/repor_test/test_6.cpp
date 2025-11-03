#include <iostream>
#include <string>


// 💡ointeurs sur fonctions membresP



//fonction normale 
void    aficher_1(void)
{
    std::cout << "Hello Mohcine\n";
}
int     fonc_1(int  x)
{
    return (x + 1);
}

//class
class   Human
{
    public :
        void    sayName()
        {
            std::cout << " My name is Mohcine\n";
        }
};



int main()
{
    //exmple 1: pour une fonction normale void
    void (*_ptr1)(void);
    _ptr1 = &aficher_1;
    _ptr1();

    std::cout << "---------------------\n";

    //exmple 2: pour une fonction normale int
    int x;
    int (*_ptr2)(int);//return_type (*pointer_name)(parameter_types) = &function_name;
    _ptr2 = &fonc_1;
    x = _ptr2(2);
    std::cout << "x = " << x << "\n";

    std::cout << "---------------------\n";

    void (Human::*ptr_3)(void) = &Human::sayName;//return_type (ClassName::*pointer_name)(parameter_types) = &ClassName::function_name;

    Human   hm1;
    (hm1.*ptr_3)();//avec object : (object.*pointer_name)(arguments);

    Human   *hm2 = &hm1;// avec pointeur sur objet : (object_ptr->*pointer_name)(arguments);
    (hm2->*ptr_3)();

    return (0);
}




/*
    1️⃣ Pointeurs sur fonctions normales
    🔹 Syntaxe générale
    return_type (*pointer_name)(parameter_types) = &function_name;


    return_type → type que la fonction retourne (void, int, etc.)

    pointer_name → nom du pointeur

    parameter_types → types des arguments de la fonction

    function_name → nom de la fonction

    ----------------------------------------------------------------------------

    2️⃣ Pointeurs sur fonctions membres de classe
    🔹 Syntaxe générale
    return_type (ClassName::*pointer_name)(parameter_types) = &ClassName::function_name;


    On ajoute (ClassName::*) pour signaler que c’est une fonction membre

    Pour appeler la fonction, il faut un objet ou un pointeur sur objet :

    (object.*pointer_name)(arguments);

    (object_ptr->*pointer_name)(arguments);
*/