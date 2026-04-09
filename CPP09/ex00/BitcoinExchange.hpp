#ifndef BITCOINEXCHANGE_HPP
#define BITCOINEXCHANGE_HPP

#include <iostream>
#include <string>
#include <algorithm>
#include <fstream>
#include <sstream>
#include <map>

class BitcoinExchange
{
    private :
        std::map<std::string , double > d_t;
    public :
    //0
        BitcoinExchange();
        BitcoinExchange(const BitcoinExchange&other );
        BitcoinExchange& operator=(const BitcoinExchange&other);
        ~BitcoinExchange();
    //1
        void loadDatabase(const std::string &argv);
    //2
        void parseLine(const std::string &line);
        void parseInputFile(const std::string &filename);
};


#endif