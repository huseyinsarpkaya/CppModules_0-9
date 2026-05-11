#ifndef BITCOINEXCHANGE_HPP
#define BITCOINEXCHANGE_HPP

#include <iostream>
#include <map>
#include <string>

class BitcoinExchange
{
	private:
		std::map<std::string, float> data;
		bool parseFloat(const std::string &s, float &out) const;
		bool isValidValue(const std::string &s, float &value) const;
		bool isValidDate(const std::string &s) const;
		void trimStr(std::string &str)const;
		int result(std::string &date,float value)const;
		bool loopLine(std::ifstream &file)const;
		int isValidLine(std::string line, std::string &date,std::string &valueStr, float *value)const;
		
	public:
		BitcoinExchange();
		BitcoinExchange(const BitcoinExchange& other);
		BitcoinExchange& operator=(const BitcoinExchange& other);
		~BitcoinExchange();
		
		bool loadDatabase(const std::string &filename);
		bool processInputFile(const std::string &filename) const;

};

#endif