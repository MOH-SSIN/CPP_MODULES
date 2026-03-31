#include "PmergeMe.hpp"



int main(int argc, char **argv)
{
    (void)argv;
    if (argc == 1)
    {
        std::cerr << "Error : You must use: < ./PmergeMe list_of_integers >\n";
        return (1);
    }
    return (0);
}