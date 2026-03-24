#include "BitcoinExchange.hpp"

int main(int argc, char **argv)
{
    if (argc != 2)
    {
        std::cout << "Error: could not open file." << std::endl;
        return (1);
    }
    try
    {
        BitcoinExchange btc;
        btc.processInput(argv[1]);
    }
    catch(const std::exception& e)
    {
        std::cerr << e.what() << std::endl;
        return (1);//
    }
    return (0);
}

/* 
Une remarque mohcine il une problem de afichage dans les double ok 
esmple dans fihcier input on 2025-01-09 | 1 ok et dans il gande pour tout les date ok 
donc on utlisee 2022-03-29,47115.93 il afficher 2025-01-09 => 1 = 47115.9 normalement
2025-01-09 => 1 = 47115.93(on perdre 3....!!!)


*/