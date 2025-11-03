#include <iostream>
#include <fstream>
// #include <iostream>
#include <string>

int main()
{
    //1) Ouvrir un fichier pour écrire : ouvrir après la création de l’objet

    // std::ofstream   out;

    // out.open("Mohcine.txt");
    // if (!out)
    //     std::cout << "le fichier faild !\n";
    // else
    //     std::cout << "le fichier ouvert avec secssus !\n";
    
    // out << "hallo ich bin Mohcine , ich bin 20 jahre alt \n";
    // out << "ich komme aus moroko und ich wohne in khouribga \n";
    // out.close();
    // if (!out)//!!!! ici chno 4yw9a3e !!
    //     std::cout << "le fichier faild !\n";
    // out << "hallo ich bin Mohcine , ich bin 20 jahre alt \n";

    //2 ) Ouvrir un fichier pour lire

    // std::ifstream in;

    // in.open("Mohcine.txt");
    // if (!in)
    //     std::cout << "Error de Ouverteur !!\n";
    
    // std::string str;
    // std::getline(in, str);

    // std::cout << "content de Mohcine.txt est : \n" 
    // << str ;

    // 3 ) Ouvrir directement avec le constructeur (sans mode d'ouverteur)
    // std::ofstream file("Mohcine.txt");  // ouverture directe (écriture)
    // if (!file)
    //     std::cout << "Erreur d’ouverture\n";
    // else
    //     file << "Bonjour Mohcine !"; // écrire dans le fichier 

    //4 ) Ouvrir avec open() après la création1 ((avec mode ouverteur))

    // std::ofstream file;                // objet créé, mais pas encore ouvert
    // std::ifstream file;                // objet créé, mais pas encore ouvert
    // file.open("Mohcine.txt", std::ios::in); // ouverture en ajout

    // if (!file)
    //     std::cout << "Erreur d’ouverture\n";
    // else
    //     file << "Ligne ajoutée.\n";

    // file.close(); // 🔒 toujours fermer le fichier

    //5) 
    return (0);
}



/*

1) Les classes de base (<fstream>)

2) Modes d'ouverture (flags)

3) Ouvrir : deux manières
    a) Par le constructeur :
    b) Par open() :

4) Vérifier l'ouverture / gérer les erreurs

5) Lire du texte — exemples courants
    a) Lire ligne par ligne :
    b) Lire mot par mot (séparé par espaces) :
    c) Lire caractère par caractère :

6) Écrire dans un fichier — exemples
    a) Écrire (écrase / crée) :
    b) Ajouter à la fin (append) :

7) Mode lecture + écriture (std::fstream)

8) Fichiers binaires (C++98)

9) Déplacement du curseur : seekg, seekp, tellg, tellp

10) Fermeture

*/



/*

    1️⃣ is_open() : 
        Elle vérifie seulement si le fichier a été ouvert physiquement.

        Si le fichier n’existe pas ou ne peut pas s’ouvrir → is_open() renvoie false.

        Elle ne regarde pas si le flux est en état d’erreur après lecture ou écriture.
    
    2️⃣ Tester le flux directement (!fs)
        !fs teste l’état général du flux (failbit, badbit)

        Cela inclut l’échec d’ouverture, mais aussi toutes les erreurs qui peuvent arriver après (ex : lecture impossible, fin de fichier, etc.)
*/