/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   1.cpp                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mez-zahi <mez-zahi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/14 12:07:37 by mez-zahi          #+#    #+#             */
/*   Updated: 2025/12/14 14:15:35 by mez-zahi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <exception> // pour std::exception
using namespace std;

// Classe A
class A
{
public:
    int x;
    A(int val) : x(val) {}
};

// Exception spécifique pour A
class AException : public exception
{
public:
    // override de la méthode what()
    const char* what(int) const  // C++98 : throw() signifie "ne lance pas d'autre exception"
    {
        return "1 - Erreur dans la classe A !";
    }
    const char* what()  throw() // C++98 : throw() signifie "ne lance pas d'autre exception"
    {
        return "2 - Erreur dans la classe A !";
    }
};

// Fonction qui vérifie A
void checkValue(A a)
{
    if (a.x < 0)
        throw AException();
}

int main()
{
    A a(-5); // x = -5 => erreur

    try
    {
        checkValue(a);
        cout << "Tout est OK" << endl;
    }
    catch (AException &e) // toujours passer par référence pour éviter la copie
    {
        cout << e.what(2) << endl; // affiche le message
        cout << e.what() << endl; // affiche le message
    }

    cout << "Programme continue normalement" << endl;
    return 0;
}
