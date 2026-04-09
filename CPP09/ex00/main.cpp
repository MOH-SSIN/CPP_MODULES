#include <iostream>
#include <string>
#include "BitcoinExchange.hpp"

int main(int argc, char **argv)
{
    if (argc != 2)
    {
        std::cerr << "Usage: " << argv[0] << " <input_file>\n";
        return 1;
    }
    try
    {
        BitcoinExchange btc;
        btc.loadDatabase(argv[1]);
        btc.parseInputFile(argv[1]);
    }
    catch(const std::exception& e)
    {
        std::cerr << e.what() << "\n";//'\n'
    }
    
    return (0);
}