#include "BitcoinExchange.hpp"


//Fonction Utils
bool IsCsvFormat(const std::string &buffer)
{
    return ((std::isdigit(buffer[0]) && std::isdigit(buffer[1]) &&
            std::isdigit(buffer[2]) && std::isdigit(buffer[3]) &&
            buffer[4] == '-' &&
            std::isdigit(buffer[5]) && std::isdigit(buffer[6]) &&
            buffer[7] == '-' &&
            std::isdigit(buffer[8]) && std::isdigit(buffer[9])));
}
bool IsValidLineFormat(const std::string &line)
{
    return (std::isdigit(line[0]) && std::isdigit(line[1]) &&
            std::isdigit(line[2]) && std::isdigit(line[3]) &&
            line[4] == '-' &&
            std::isdigit(line[5]) && std::isdigit(line[6]) &&
            line[7] == '-' &&
            std::isdigit(line[8]) && std::isdigit(line[9]) &&
            line[10] == ' ' && line[11] == '|' && line[12] == ' ');
}
bool isInvalidDate(int year, int month, int day)
{
    int daysInMonth[12] = {
        31, // Jan
        28, // Feb
        31, // Mar
        30, // Apr
        31, // May
        30, // Jun
        31, // Jul
        31, // Aug
        30, // Sep
        31, // Oct
        30, // Nov
        31  // Dec
    };
    // si annee bissextile → fevrier = 29
    if ((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0))
        daysInMonth[1] = 29;
    // mois invalide
    if (month < 1 || month > 12)
        return true;
    // jour invalide
    if (day < 1 || day > daysInMonth[month - 1])
        return true;
    return false; // date valide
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
    parseInput(inputfile);
}

//2
void BitcoinExchange::loadDatabase(const std::string &filename)
{
    std::ifstream input_file(filename.c_str());
    std::ifstream data_file("data.csv");

    if (!data_file.is_open() || !input_file.is_open())
        throw std::invalid_argument("[data/input]File not found or cannot be opened .");
    
    std::string buffer;
    getline(data_file, buffer);
    if (buffer != "date,exchange_rate")
        throw std::runtime_error("Invalid header format. Expected 'date,exchange_rate' ");
    while(getline(data_file, buffer))
    {
        if (!IsCsvFormat(buffer))
            throw std::runtime_error("Date invalid !");
        size_t pos = buffer.find(',');
        if (pos == std::string::npos)
            throw std::runtime_error("File invalid !");
        double value;
        std::stringstream ss(buffer.substr(pos + 1));
        ss >> value;
        if (ss.fail() || !ss.eof())
            throw std::invalid_argument("Value invalid !");
        std::string date = buffer.substr(0, 10);
        d_v[date] = value;
    }
}

//3
void BitcoinExchange::parseInput(const std::string &filename)
{
    std::ifstream input_file(filename.c_str());
    if(!input_file.is_open())
        throw std::runtime_error("[input]File not found or cannot be opened .");
    std::string line;
    std::getline(input_file, line);
    if (line != "date | value")
        throw std::runtime_error("Invalid header format. Expected 'date | value' ");
    while (std::getline(input_file, line))
        processLine(line);
}

//4
void  BitcoinExchange::processLine(const std::string &line)
{
    if (line.length() > 13)
    {
        int ye;
        int mo;
        int dy; 
        std::string value = line.substr(13);
        std::stringstream ss(value);
        double nbr_btc;
        ss >> nbr_btc;
        if (!IsValidLineFormat(line) || ss.fail() || !ss.eof())
        {
            std::cerr << "Error: bad input => " << line << "\n";
            return ;
        }
        ye = atoi(line.substr(0, 4).c_str());
        mo = atoi(line.substr(5, 2).c_str());
        dy = atoi(line.substr(8,24).c_str());
        if (ye < 2009 || isInvalidDate(ye, mo, dy))
        {
            std::cerr << "Error: bad input => " << line << "\n";
            return ;
        }
        if (nbr_btc < 0)
        {
            std::cout << "Error: not a positive number." << "\n";
            return ;            
        }
        if (nbr_btc > 1000)
        {
            std::cout << "Error: too large a number." << "\n";
            return ;
        }
        //getprice
        getPrice(line, nbr_btc);
    }
    else
    {
        std::cout << "Error: bad input => " << line << "\n";
    }
}

//5
void BitcoinExchange::getPrice(const std::string &line, double nbr_btc)
{
    std::string date = line.substr(0,10);
    std::map<std::string, double>::iterator it = d_v.lower_bound(date);
    if(it == d_v.end())
    {
        --it;
        std::cout << date << " => " << nbr_btc << " = " << it->second * nbr_btc << std::endl;
    }
    else if (date != it->first)
    {
        if(it != d_v.begin())
        {
            --it;
            std::cout << date << " => " << nbr_btc << " = " << it->second * nbr_btc << std::endl;
        }
        else
        {
            std::cerr << "Error: bad input => " << line << "\n";
            return ;
        }
    }
    else
        std::cout << date << " => " << nbr_btc << " = " << it->second * nbr_btc << std::endl;
}

//utils
void BitcoinExchange::aficher()
{
    std::map<std::string , double >::iterator it = d_v.begin();
    for ( ; it != d_v.end(); it++)
    {
        std::cout << it->first << " : " << it->second << "\n";
    }
}