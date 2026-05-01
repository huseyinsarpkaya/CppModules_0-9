#include "ScalarConverter.hpp"
#include <climits>
#include <cstdlib>
#include <cctype>


int ScalarConverter::badF(const std::string& literal)
{
    for (size_t i = 0; literal[i]; i++)
    {
        if ((literal[i] == 'f' || literal[i] == 'F') && literal[i + 1])
            return 1;
    }
    return (0);
}

int ScalarConverter::dot2(const std::string& literal)
{
    int count = 0;
    for (size_t i = 0; literal[i]; i++)
        if (literal[i] == '.' && ++count == 2)
            return (1);
    return (0);
}

int ScalarConverter::preDot(const std::string& literal)
{
    int i = 0;
    if (literal[i] == '+' || literal[i] == '-')
        i++;
    if (!literal[i])
        return (1);

    while (literal[i] && literal[i] != '.')
    {
        if (!isdigit(literal[i]))
            return (1);
        i++;
    }
    return (0);
}

int ScalarConverter::postDot(const std::string& literal)
{
    int i = 0;
    while (literal[i] && literal[i] != '.')
        i++;

    if (!literal[i]) 
		return (0);
    i++;

    if (!literal[i]) 
		return (0);

    while (literal[i])
    {
        if (isdigit(literal[i]))
            i++;
        else if (literal[i] == 'f' || literal[i] == 'F')
            return ((literal[i + 1] == '\0') ? 0 : 1);
        else
            return (1);
    }
    return (0);
}

int ScalarConverter::badNum(const std::string& literal)
{
    return (preDot(literal) || postDot(literal));
}


void ScalarConverter::Print(double value)
{
    if (value < 0 || value > 127)
        std::cout << "char: impossible\n";
    else if (!std::isprint(static_cast<unsigned char>(value)))
        std::cout << "char: Non displayable\n";
    else
        std::cout << "char: '" << static_cast<char>(value) << "'\n";

    if (value < INT_MIN || value > INT_MAX)
        std::cout << "int: impossible\n";
    else
        std::cout << "int: " << static_cast<int>(value) << "\n";

    float f = static_cast<float>(value);
    double d = value;

    if (value == static_cast<int>(value))
    {
        std::cout << "double: " << d << ".0\n";
        std::cout << "float: " << f << ".0f\n";
    }
    else
    {
        std::cout << "double: " << d << "\n";
        std::cout << "float: " << f << "f\n";
    }
}
void ScalarConverter::parse(const std::string& literal)
{
    std::string temp = literal;

    char* end = NULL;
    double value = std::strtod(temp.c_str(), &end);

    Print(value);
      
}
int ScalarConverter::procNum(const std::string& literal)
{
	if (badF(literal)) 
		return(1);

	if (dot2(literal))
        return(1);

	if (badNum(literal))
        return(1);
	
	parse(literal);

    return (0);
   
}


int ScalarConverter::isChar(const std::string& s)
{
    return (s.size() == 1 && !std::isdigit(static_cast<unsigned char>(s[0])));
}


struct PseudoLiteral
{
    std::string input;
    std::string f;
    std::string d;
};

bool ScalarConverter::handlePseudoLiterals(const std::string& literal)
{
    static const PseudoLiteral table[8] =
    {
        {"nan", "nanf", "nan"},
        {"nanf", "nanf", "nan"},
        {"+inf", "+inff", "+inf"},
        {"inf", "+inff", "+inf"},
        {"-inf", "-inff", "-inf"},
        {"+inff", "+inff", "+inf"},
        {"-inff", "-inff", "-inf"},
        {"inff", "+inff", "+inf"}
    };

    int i = -1;
    while (++i < 8)
    {
        if (literal == table[i].input)
        {
            std::cout << "char: impossible\n";
            std::cout << "int: impossible\n";
            std::cout << "float: " << table[i].f << "\n";
            std::cout << "double: " << table[i].d << "\n";
            return (true);
        }
    }
    return (false);
}


void ScalarConverter::procChar(const std::string literal)
{
    char c = literal[0];
    std::cout << "char: '" << c << "'\n";
    std::cout << "int: " << static_cast<int>(c) << "\n";
    std::cout << "double: " << static_cast<double>(c) << "\n";
    std::cout << "float: " << static_cast<float>(c) << "f\n";
}

int ScalarConverter::check(const std::string& literal)
{
    if (handlePseudoLiterals(literal))
        return(0);

    if (isChar(literal))
    {
        procChar(literal);
        return(0);
    }

    if (procNum(literal))
    {
        std::cerr << "invalid error" << std::endl;
        return(0);   
    }
    return (0);
}