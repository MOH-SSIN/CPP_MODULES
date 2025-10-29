/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mez-zahi <mez-zahi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/27 10:13:39 by mez-zahi          #+#    #+#             */
/*   Updated: 2025/10/29 11:51:23 by mez-zahi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <vector>

class   Test
{
    public:
        void    print(void);
        static Test    creat_object();
    private:
        Test(){};
};


Test    Test::creat_object()
{
    Test    t1;
    return (t1);
}

void    Test::print(void)
{
    std::cout << "Hello !!\n";
}

//main_1
// int main ()
// {
//     //v1 pour compdre size et capaciter ok en memory 
//     std::vector<int> v1;
//     std::cout << "nbr des elemnt de v1 est : " << v1.size() << std::endl;
//     std::cout << "sizeof de v1 est : " << sizeof(v1) << std::endl;
//     std::cout << "capacity de v1 est : " << v1.capacity() << std::endl;
//     v1.reserve(3);

//     std::cout << "========\n";
//     std::cout << "sizeof de v1 est : " << sizeof(v1) << std::endl;
//     std::cout << "nbr des elemnt de v1 est : " << v1.size() << std::endl;
//     std::cout << "capacity de v1 est : " << v1.capacity() << std::endl;
//     v1.push_back(1);
//     v1.push_back(2);
//     v1.push_back(3);
//     std::cout << "========\n";
//     std::cout << "sizeof de v1 est : " << sizeof(v1) << std::endl;
//     std::cout << "nbr des elemnt de v1 est : " << v1.size() << std::endl;
//     std::cout << "capacity de v1 est : " << v1.capacity() << std::endl;
//     std::cout << "\n\n========\n\n";

//     // ⚠️ at() vérifie les limites (évite les erreurs), alors que v1[1] ne vérifie rien.
//     // std::cout << v1.at(3);
//     // std::cout << v1[3];

//     // pour comdpdre push_bach en memory
//     std::vector<int> v2;
//     std::cout << "sizeof de v2 est : " << sizeof(v2) << std::endl;
//     std::cout << "nbr des elemnt de v2 est : " << v2.size() << std::endl;
//     std::cout << "capacity de v2 est : " << v2.capacity() << std::endl;
//     v2.push_back(1);
//     std::cout << "nbr des elemnt de v2 est : " << v2.size() << std::endl;
//     std::cout << "capacity de v2 est : " << v2.capacity() << std::endl;
//     std::cout << "\n\n========\n\n";

//     //pour comdpre v2(5)en memory et il faire capacity *2 une fois ajouter une elemnt > capacity 
//     std::vector<int> v3(5);
//     std::cout << "sizeof de v3 est : " << sizeof(v3) << std::endl;
//     std::cout << "nbr des elemnt de v3 est : " << v3.size() << std::endl;
//     std::cout << "capacity de v3 est : " << v3.capacity() << std::endl;
//     v3.push_back(1);//ici
//     std::cout << "sizeof de v3 est : " << sizeof(v3) << std::endl;
//     std::cout << "nbr des elemnt de v3 est : " << v3.size() << std::endl;
//     std::cout << "capacity de v3 est : " << v3.capacity() << std::endl;
//     std::cout << "\n\n========\n\n";


//     //pour comdpre iterator
//     std::vector<int> nombres;
//     nombres.push_back(10);
//     nombres.push_back(20);
//     nombres.push_back(30);
//     std::vector<int>::iterator it;
//         for (it = nombres.begin(); it != nombres.end(); ++it)
//     {
//         std::cout << *it << " ";  // *it = valeur actuelle
//     }
//     std::cout << "\n\n========\n\n";

//     //pour comdpre declaration lkhra dyal vector 
//     int     tab[4] = {11, 12, 13, 14};
//     std::vector<int> v4(tab, tab + 4);

//     for (size_t i = 0; i < v4.size(); i++)
//     {
//         std::cout << "  "<< v4.at(i);
//     }
//     std::cout << "\n\n========\n\n";


//     //pour comdpe std::pair
//     std::pair<int, double> p;
//     p.first = 10;    // première valeur
//     p.second = 3.14; // deuxième valeur
//     std::cout << "first = " << p.first << ", second = " << p.second << std::endl;
// 	std::pair<int, double> p2(5, 2.5);
//     std::cout << "first = " << p2.first << ", second = " << p2.second;
//     std::cout << "\n\n========\n\n";
	
//     return (0);
// }


//main_2
int main()
{
    Test    t1 = Test::creat_object();

    t1.print();
    return (0);
}