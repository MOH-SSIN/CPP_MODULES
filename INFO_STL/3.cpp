#include <iostream>
#include <vector>


//une question ok : pourquoi le satic je dois initialiser pour les variable !!! et pas pur les fonction !!

class Base
{
    public :
        virtual void f();
        // virtual void f(){}
} ;

class drived : public Base
{
    public :

};

// int main(void)
// {
//     std::vector<Base> t;
//     // std::vector<drive>::value_type t;
//     // std::cout << sizeof(drived) << std::endl;
//     // std::cout << sizeof(t) << std::endl;
//     return (0);
// }

int main(void)
{
    // std::vector<Base>::value_type t;// <==> Base t (sizeof = 8)
    // std::vector<Base> t;// <==> vector avec des elemnt Base (sizeof = 24) 
    // std::cout << sizeof(t) << std::endl;

    // Base tab[0];
    // Base tab2[1];

    std::vector<int> v;
    v.push_back(10);
    v.push_back(30);
    v.push_back(50);

    std::vector<int>::pointer pt;

    pt = &v[0];
    while (pt < &v[0] + 4)
    {

        int x = pt - &v[0];
        
        std::cout << "pt = " << pt  << ", &v[0]" << &v[0] << ", x = " << x << ", " << v.at(x) << "\n";
        pt++;
    }
}