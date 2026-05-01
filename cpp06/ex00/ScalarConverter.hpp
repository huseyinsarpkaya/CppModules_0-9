#ifndef SCALARCONVERTER
#define SCALARCONVERTER

#include <iostream>
#include <string>


class ScalarConverter
{
	private:
		ScalarConverter();
		ScalarConverter(const ScalarConverter& other);
		ScalarConverter& operator=(const ScalarConverter& other);
		~ScalarConverter();
		static int check(const std::string& literal);
		static int badF(const std::string& literal);
		static int dot2(const std::string& literal);
		static int preDot(const std::string& literal);
		static int postDot(const std::string& literal);
		static int badNum(const std::string& literal);
		static void Print(double value);
		static void parse(const std::string& literal);
		static int procNum(const std::string& literal);
		static int isChar(const std::string& s);
		static bool handlePseudoLiterals(const std::string& literal);
		static void procChar(const std::string literal);
	public:
		static void convert(const std::string& literal);
};


#endif