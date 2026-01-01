#include <iostream>
#include <string>

class A : public std::exception
{
    public :
        const char *what() throw()
        {
            // throw std::exception();
            return ("Exception de type A");
        } 
        const char *what() const throw()
        {
            return ("Exception de type A mais de std::exception");
        }
};

// int main(void)
// {
//     try
//     {
//         A a;
//         throw a;
//     }
//     catch(A &e)
//     {
//         std::cout << e.what() << "\n";
//         // std::cout << e.what() << "\n";
//     }
//     return (0);
// }


class B
{
    public :
        void afficher()
        {
            std::cout << "non const\n";
        }
        void afficher () const
        {
            std::cout << "const\n";
        } 
};

int main(void)
{
    const B b;
    b.afficher();
    return (0);
}