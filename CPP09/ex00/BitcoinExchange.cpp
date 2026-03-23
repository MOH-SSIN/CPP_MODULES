#include "BitcoinExchange.hpp"


//0
BitcoinExchange::BitcoinExchange() : d_t() {}

BitcoinExchange::BitcoinExchange(const BitcoinExchange&other) : d_t(other.d_t){};

BitcoinExchange& BitcoinExchange::operator=(const BitcoinExchange&other)
{
    if (this != &other)
        d_t.operator=(other.d_t);
    return (*this);
}

BitcoinExchange::~BitcoinExchange() {}

//1
void BitcoinExchange::processInput(const std::string &filename)
{
    std::cout << filename << std::endl;
}