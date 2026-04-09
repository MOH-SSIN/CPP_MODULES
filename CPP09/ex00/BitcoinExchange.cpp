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


//0
bool IsValidCsv(const std::string &line)
{
    return (std::isdigit(line[0]) &&
            std::isdigit(line[1]) &&
            std::isdigit(line[2]) &&
            std::isdigit(line[3]) &&
            line[4] == '-' &&
            std::isdigit(line[5]) &&
            std::isdigit(line[6]) &&
            line[7] == '-' &&
            std::isdigit(line[8]) &&
            std::isdigit(line[9]));
}

void BitcoinExchange::loadDatabase(const std::string &argv)
{
    (void)argv;

    std::ifstream data_file("data.csv");
    std::ifstream input_file(argv.c_str());
    if (!data_file.is_open() || !input_file.is_open())
        throw std::runtime_error("Error: could not open data.csv or input_file");

    std::string line;
    getline(data_file, line);
    if (line != "date,exchange_rate" )
        throw std::runtime_error("Invalid header format. Expected 'date,exchange_rate' ");

    while (getline(data_file, line))
    {
        if (!IsValidCsv(line))
            throw std::runtime_error("Error: bad csv format");

        size_t pos = line.find(',');
        if (pos == std::string::npos)
            throw std::runtime_error("Error: bad csv format");

        std::string date = line.substr(0, pos);
        std::string valueStr = line.substr(pos + 1);

        double value;
        std::stringstream ss(valueStr);
        ss >> value;

        if (ss.fail() || !ss.eof())
            throw std::runtime_error("Error: invalid value");

        d_t[date] = value;
    }
}

//
bool isValideFormatInput(const std::string &line)
{
    return (std::isdigit(line[0]) &&
            std::isdigit(line[1]) &&
            std::isdigit(line[2]) &&
            std::isdigit(line[3]) &&
            line[4] == '-' &&
            std::isdigit(line[5]) &&
            std::isdigit(line[6]) &&
            line[7] == '-' &&
            std::isdigit(line[8]) &&
            std::isdigit(line[9]) &&
            line[10] == ' ' &&
            line[11] == '|' &&
            line[12] == ' ');
}

bool isLeapYear(int year)
{
    return (year % 4 == 0 && (year % 100 != 0 || year % 400 == 0));
}

bool isInvalidDate(int yr, int mo, int dy)
{
    int maxDays;

    if (mo == 2)
        maxDays = isLeapYear(yr) ? 29 : 28;
    else if (mo == 4 || mo == 6 || mo == 9 || mo == 11)
        maxDays = 30;
    else
        maxDays = 31;
    return (dy > maxDays);
}

void BitcoinExchange::parseLine(const std::string &line)
{
    if (line.length() > 13)
    {
        double  nbr_btc;
    
        std::string value = line.substr(13);//tu prends la partie après |
        std::stringstream ss(value);
        ss >> nbr_btc;

        if (!isValideFormatInput(line) || ss.fail() || !ss.eof())
        {
            std::cerr << "Error: 0 bad input => " << line << "\n";
            return ;
        }

        int yr = atoi(line.substr(0 ,4).c_str());
        int mo = atoi(line.substr(5 ,2).c_str());
        int dy = atoi(line.substr(8 ,2).c_str());

        if (yr < 2009 || mo < 1 || mo > 12 || dy < 1 || isInvalidDate(yr, mo, dy))
        {
            std::cerr << "Error: 1 bad input => " << line << "\n";
            return;
        }
        if (nbr_btc > 1000)
        {
            std::cerr << "Error: too large a number." << "\n";
            return;
        }
        if (nbr_btc < 0)
        {
            std::cerr << "Error: not a positive number." << "\n";
            return;
        }

        std::string date = line.substr(0,10);
        std::map<std::string, double>::iterator it = d_t.lower_bound(date);

        if (it == d_t.end())
            --it;
        else
        {
            if (it->first != date)
            {
                if (it == d_t.begin()) {}
                else
                    --it;
            }
        }
        std::cout << date << " => " << nbr_btc << " = " << it->second * nbr_btc << "\n";
    }
    else
        std::cerr << "Error: 3 bad input => " << line << "\n";
}

void BitcoinExchange::parseInputFile(const std::string &filename)
{
    std::ifstream input_file(filename.c_str());
    if (!input_file.is_open())
        throw std::runtime_error("File not found or cannot be opened.");
    
    std::string line;
    std::getline(input_file, line);

    if (line != "date | value")
        throw std::runtime_error("Invalid header format. Expected 'date | value'");

    while (std::getline(input_file, line))
        parseLine(line);
}