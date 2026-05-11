#include "RPN.hpp"
#include <sstream>

RPN::RPN(){}

RPN::RPN(const RPN& other)
{
	this->stack = other.stack;
}

RPN& RPN::operator=(const RPN& other)
{
	if(this != &other)
		this->stack = other.stack;
	return (*this);
}

RPN::~RPN(){}

static int isOperator(const std::string &token)
{
	static const std::string op[] = {"-", "+", "*", "/"};

	size_t i = 0;
	while(i < 4)
	{
		if (token == op[i])
			return (1);
		i++;
	}
	return (0);
}

static bool isTokenDigit(const std::string &token)
{
	return (token.length() == 1 && (token[0] >= '0' && token[0] <= '9'));
}
static int compute(int a, int b, const char op)
{
    switch (op)
    {
        case '+': return (a + b);
        case '-': return (a - b);
        case '*': return (a * b);
        case '/':
            if (b == 0)
                throw std::runtime_error("Error: division by zero");
            return (a / b);
        default:
            throw std::runtime_error("Error: invalid operator");
    }
}

int RPN::calculate(const std::string &str)
{
    std::stringstream ss(str);
    std::string token;

    while (ss >> token)
    {
        if (isTokenDigit(token))
        {
            stack.push(token[0] - '0');
        }
        else if (isOperator(token))
        {
            if (stack.size() < 2)
                throw std::runtime_error("Error: not enough operands");

            int b = stack.top();
            stack.pop();
            int a = stack.top();
            stack.pop();

            int result = compute(a, b, token[0]);
            stack.push(result);
        }
        else
        {
            throw std::runtime_error("Error: invalid token");
        }
    }

    if (stack.size() != 1)
        throw std::runtime_error("Error: invalid expression");

    std::cout << stack.top() << std::endl;
    return (0);
}