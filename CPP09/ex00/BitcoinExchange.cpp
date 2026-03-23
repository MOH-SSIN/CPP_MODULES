#include "BitcoinExchange.hpp"


//0
BitcoinExchange::BitcoinExchange() : d_v() {}

BitcoinExchange::BitcoinExchange(const BitcoinExchange&other) : d_v(other.d_v){};

BitcoinExchange& BitcoinExchange::operator=(const BitcoinExchange&other)
{
    if (this != &other)
        d_v.operator=(other.d_v);
    return (*this);
}

BitcoinExchange::~BitcoinExchange() {}

//1
void BitcoinExchange::processInput(const std::string &filename)
{
    std::cout << filename << std::endl;
}