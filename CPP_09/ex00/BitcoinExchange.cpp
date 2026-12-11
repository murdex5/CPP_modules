#include "BitcoinExchange.hpp"

// Helper functions

static bool isLeep(int y)
{
    return ((y % 4 == 0 && y % 100 != 0) || y % 400 == 0);
}

static int daysInMonth(int y, int m)
{
    static const int days[12] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};

    if (m == 2 && isLeep(y))
        return 29;
    return days[m - 1];
}

static bool isValidDate(const std::string &d)
{
    if (d.length() != 10 || d[4] != '-' || d[7] != '-')
        return false;

    for (size_t i = 0; i < 10; i++)
    {
        if (i != 4 && i != 7 && (d[i] < '0' || d[i] > '9'))
            return false;
    }
    int y = (d[0] - '0') * 1000 + (d[1] - '0') * 100 + (d[2] - '0') * 10 + (d[3] - '0');
    int m = (d[5] - '0') * 10 + (d[6] - '0');
    int day = (d[8] - '0') * 10 + (d[9] - '0');
    if (m < 1 || m > 12)
        return false;
    return (day >= 1 && day <= daysInMonth(y, m));
}

static bool parseValue(const std::string &s, double &out)
{
    std::istringstream iss(s);
    char extra;

    iss >> out;
    if (iss.fail())
        return false;
    if (iss >> extra)
        return false;
    return true;
}

BitcoinExchange::BitcoinExchange()
{
    std::ifstream file("data.csv");
    std::string line;

    if (!file.is_open())
        throw std::runtime_error("Could not open file.");
    std::getline(file, line);
    while (std::getline(file, line))
    {
        size_t pos = line.find(',');
        if (pos == std::string::npos)
            continue;
        double rate;
        if (!parseValue(line.substr(pos + 1), rate))
            continue;
        _db[line.substr(0, pos)] = rate;
    }
}

BitcoinExchange::BitcoinExchange(const BitcoinExchange &other) : _db(other._db) {}

BitcoinExchange &BitcoinExchange::operator=(const BitcoinExchange &other)
{
    if (this != &other)
        _db = other._db;
    return *this;
}

BitcoinExchange::~BitcoinExchange() {};

double BitcoinExchange::getRate(const std::string &date) const
{
    std::map<std::string, double>::const_iterator it = _db.lower_bound(date);
    if (it != _db.end() && it->first == date)
        return it->second;
    if (it == _db.begin())
        throw std::runtime_error("no earlier date in database.");
    --it;
    return it->second;
}

void BitcoinExchange::processFile(const std::string &filename) const
{
    std::ifstream file(filename.c_str());
    std::string line;

    if (!file.is_open())
        throw std::runtime_error("could not open file.");
    std::getline(file, line);
    while (std::getline(file, line))
    {
        size_t pos = line.find(" | ");
        if (pos == std::string::npos)
        {
            std::cout << "Error: bad input => " << line << std::endl;
            continue;
        }
        std::string date = line.substr(0, pos);
        double value;

        if (!isValidDate(date) || !parseValue(line.substr(pos + 3), value))
        {
            std::cout << "Error: bad input => " << line << std::endl;
            continue;
        }
        if (value < 0)
        {
            std::cout << "Error: not a positive number." << std::endl;
            continue;
        }
        if (value > 1000)
        {
            std::cout << "Error: too large a number." << std::endl;
            continue;
        }
        try
        {
            std::cout << date << " => " << value << " = " << value * getRate(date) << std::endl;
        }
        catch (const std::exception &e)
        {
            std::cout << "Error: " << e.what() << std::endl;
        }
    }
}