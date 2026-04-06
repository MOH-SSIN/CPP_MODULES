#include "PmergeMe.hpp"



int main(int argc, char **argv)
{
    (void)argv;
    if (argc == 1)
    {
        std::cerr << "Error : You must use: < ./PmergeMe list_of_integers >\n";
        return (1);
    }
    try
    {
        PmergeMe _PgMe;
        _PgMe.parseArgs(argc, argv);

        //vector
        _PgMe.print_Vector();

        //deque
        _PgMe.print_Deque();
    }
    catch(const std::exception &e)
    {
        std::cerr << e.what() << std::endl;
    }
    return (0);
}