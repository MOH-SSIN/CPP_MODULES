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
        std::map<std::string , double > d_v;
    public :
    //0   
        BitcoinExchange();
        BitcoinExchange(const BitcoinExchange&other );
        BitcoinExchange& operator=(const BitcoinExchange&other);
        ~BitcoinExchange();
    //1
        void processInput(const std::string &inputfile);
    //2
        void loadDatabase(const std::string &filename);
    //3
        void parseInput(const std::string &filename);
    //4
        void processLine(const std::string &line);
    //5
        void getPrice(const std::string &line, double nbr_btc);
    //utils
        void aficher();
};


#endif