#include "BitcoinExchange.hpp"
#include <fstream>
#include <sstream>
#include <cctype>
#include <cstdlib>

BitcoinExchange::BitcoinExchange(){};

BitcoinExchange::BitcoinExchange(const BitcoinExchange& other)
{
	this->data = other.data;
};
BitcoinExchange& BitcoinExchange::operator=(const BitcoinExchange& other)
{
	if (this != &other)
	{
		this->data = other.data;
	}
	return(*this);
}

BitcoinExchange::~BitcoinExchange(){};

bool BitcoinExchange::parseFloat(const std::string &s, float &out) const
{
    std::stringstream ss(s);
    float val;
    char c;

    if (!(ss >> val))
        return (false);

    if (ss >> c)
        return (false);

    out = val;
    return (true);
}

bool BitcoinExchange::isValidValue(const std::string &s, float &value) const
{
    if (s.empty())
        return false;

    if (!parseFloat(s, value))
        return false;
    if (value < 0)
	{
		std::cerr << "Error: not a positive number." << std::endl;
        return false;
	}
    if (value > 1000)
	{
        std::cerr << "Error: too large a number." << std::endl;
        return false;
	}

    return true;
}

bool BitcoinExchange::isValidDate(const std::string &s) const
{
    if (s.size() != 10 || s[4] != '-' || s[7] != '-')
        return (false);

    for (int i = 0; i < 10; i++)
    {
        if (i == 4 || i == 7)
            continue;
        if (!std::isdigit(static_cast<unsigned char>(s[i])))
            return (false);
    }
	int month = std::atoi(s.substr(5, 2).c_str());
    int day   = std::atoi(s.substr(8, 2).c_str());

    if (month < 1 || month > 12)
        return false;
    if (day < 1 || day > 31)
        return false;

    return (true);
}


bool BitcoinExchange::loadDatabase(const std::string &filename)
{
    std::ifstream file(filename.c_str());
    if (!file.is_open())
	{
		std::cerr << "Error: could not open data.csv" << std::endl;
        return (false);
	}

    std::string line;
    std::getline(file, line);

    while (std::getline(file, line))
    {
        std::stringstream ss(line);
        std::string date, priceStr;

        if (std::getline(ss, date, ',') && std::getline(ss, priceStr))
        {
            float price;
			trimStr(date);
			trimStr(priceStr);
            if (parseFloat(priceStr, price))
                data[date] = price;
        }
    }
	if(data.empty())
	{
		std::cerr << "Error: database is empty." << std::endl;
		return(false);
	}
    return (true);
}

void BitcoinExchange::trimStr(std::string &str)const
{
	size_t start = 0;
	while (start < str.size() && std::isspace(static_cast<unsigned char>(str[start]))) 
		start++;
	size_t end = str.size();
	while (end > start && std::isspace(static_cast<unsigned char>(str[end - 1]))) 
		end--;
	str = str.substr(start, end - start);
}

int BitcoinExchange::isValidLine(std::string line, std::string &date,std::string &valueStr, float *value)const
{
	   if (!isValidDate(date))
        {
            std::cerr << "Error: bad input => " << line << std::endl;
            return(1);
        }

        if (!isValidValue(valueStr, *value))
            return(1);
    return(0);
}

int BitcoinExchange::result(std::string &date, float value) const
{
    std::map<std::string, float>::const_iterator it = data.upper_bound(date);

    if (it == data.begin())
    {
        std::cerr << "Error: no valid date or date too early." << std::endl;
        return (1);
    }
    --it;
	float res = value * it->second;
	std::cout << date << " => " << value << " = " << res << std::endl;
    return (0);
}

bool BitcoinExchange::loopLine(std::ifstream &file)const
{
	float value;
	std::string line;
 	while (std::getline(file, line))
    {
        std::stringstream ss(line);
        std::string date, valueStr, token;
		if (line.find('|') == std::string::npos)
        {
            std::cerr << "Error: bad input => " << line << std::endl;
            continue;
        }
        std::getline(ss, token, '|');
        if (token.empty())
        {
            std::cerr << "Error: bad input => " << line << std::endl;
            continue;
        }
        date = token;
		trimStr(date);
        if (!std::getline(ss, token))
        {
            std::cerr << "Error: bad input => " << line << std::endl;
            continue;
        }
        valueStr = token;
		trimStr(valueStr);
		if(isValidLine(line,date,valueStr,&value))
			continue;	

    	result(date,value);
    }
	return(true);
}

bool BitcoinExchange::processInputFile(const std::string &filename) const
{
    std::ifstream file(filename.c_str());
    if (!file.is_open())
    {
        std::cerr << "Error: could not open file." << std::endl;
        return (false);
    }

    std::string line;
    std::getline(file, line);

	loopLine(file);
   
    return (true);
}