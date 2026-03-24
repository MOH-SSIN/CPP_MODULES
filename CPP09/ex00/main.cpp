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
        // std::cout << "-----------------\n";
        // btc.aficher();
    }
    catch(const std::exception& e)
    {
        std::cerr << e.what() << std::endl;
        return (1);//
    }
    return (0);
}
