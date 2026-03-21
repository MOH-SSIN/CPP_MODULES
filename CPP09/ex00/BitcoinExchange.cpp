#include "BitcoinExchange.hpp"



BitcoinExchange::BitcoinExchange() : d_t() {}

BitcoinExchange::BitcoinExchange(const BitcoinExchange&other) : d_t(other.d_t){};

BitcoinExchange& BitcoinExchange::operator=(const BitcoinExchange&other)
{
    if (this != &other)
        d_t.operator=(other.d_t);
    return (*this);
}

BitcoinExchange::~BitcoinExchange() {}

