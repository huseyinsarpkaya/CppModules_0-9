#include "Span.hpp"
#include <limits>


Span::Span(): maxSize(0) {};

Span::Span(unsigned int m_size): maxSize(m_size){};

Span::Span(const Span& other)
{
	*this = other;
};

Span& Span::operator=(const Span& other)
{
	if (this != &other)
	{
		this->data = other.data;
		this->maxSize = other.maxSize;
	}
	return(*this);
};

Span::~Span(){};


void Span::addNumber(int number) 
{
    if (data.size() >= maxSize)
        throw SpanFullException();
    data.push_back(number);
}

long Span::shortestSpan() const
{
    if (data.size() < 2)
        throw NotEnoughElementsException();

    std::vector<int> sorted = data;
    std::sort(sorted.begin(), sorted.end());

    long min_diff = std::numeric_limits<long>::max();

    for (size_t i = 1; i < sorted.size(); ++i)
    {
        long diff = static_cast<long>(sorted[i]) - sorted[i - 1];
        if (diff < min_diff)
            min_diff = diff;
        if (min_diff == 0)
            return (0);
    }
    return (min_diff);
}


long Span::longestSpan() const 
{
    if (data.size() < 2)
        throw NotEnoughElementsException();

    long min_val = *std::min_element(data.begin(), data.end());
    long max_val = *std::max_element(data.begin(), data.end());

    return (max_val - min_val);
}

const char* Span::SpanFullException::what() const throw() 
{
    return ("Span is already full!");
}

const char* Span::NotEnoughElementsException::what() const throw() 
{
    return ("Not enough elements to calculate span!");
}

