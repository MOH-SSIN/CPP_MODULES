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
        BitcoinExchange();
        BitcoinExchange(const BitcoinExchange&other );
        BitcoinExchange& operator=(const BitcoinExchange&other);
        ~BitcoinExchange();
};


#endif