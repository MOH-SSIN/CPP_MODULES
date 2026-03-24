#include "BitcoinExchange.hpp"


//Fonction Utils
bool IsValidCsv(const std::string &buffer)
{
    return ((std::isdigit(buffer[0]) &&
             std::isdigit(buffer[1]) &&
             std::isdigit(buffer[2]) &&
             std::isdigit(buffer[3]) &&
             buffer[4] == '-' &&
             std::isdigit(buffer[5]) &&
             std::isdigit(buffer[6]) &&
             buffer[7] == '-' &&
             std::isdigit(buffer[8]) &&
             std::isdigit(buffer[9])));
}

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
void BitcoinExchange::processInput(const std::string &inputfile)
{
    loadDatabase(inputfile);
}

//2
void BitcoinExchange::loadDatabase(const std::string &filename)
{
    std::ifstream input_file(filename.c_str());
    std::ifstream data_file("data.csv");

    if (!data_file.is_open() || !input_file.is_open())
        throw std::invalid_argument("file doesn't exit");
    
    std::string buffer;
    getline(data_file, buffer);
    while(getline(data_file, buffer))
    {
        if (!IsValidCsv(buffer))
            throw std::invalid_argument("Date invalid !");
        size_t pos = buffer.find(',');
        if (pos == std::string::npos)
            throw std::invalid_argument("File invalid !");

        double value;
        std::stringstream ss(buffer.substr(pos + 1));
        ss >> value;
        if (ss.fail() || !ss.eof())
            throw std::invalid_argument("Value invalid !");
        std::string date = buffer.substr(0, 10);
        d_v[date] = value;
    }
}

//
void BitcoinExchange::aficher()
{
    std::map<std::string , double >::iterator it = d_v.begin();
    for ( ; it != d_v.end(); it++)
    {
        std::cout << it->first << " : " << it->second << "\n";
    }
}