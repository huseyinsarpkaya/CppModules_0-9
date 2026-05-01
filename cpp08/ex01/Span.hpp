#ifndef SPAN_HPP
#define SPAN_HPP

#include <vector>
#include <algorithm>

class Span
{
	private:
		std::vector<int>data;
		unsigned int maxSize;
	public:
		Span();
		Span(unsigned int m_size);
		Span(const Span& other);
		Span& operator=(const Span& other);
		~Span();
		void addNumber(int number);
    

	template <typename Iterator>
	void addNumbers(Iterator begin, Iterator end) 
	{
		std::size_t dist = std::distance(begin, end);

		if (dist + data.size() > maxSize)
			throw SpanFullException();

		data.insert(data.end(), begin, end);
	}

    long shortestSpan() const;
    long longestSpan() const;

    class SpanFullException : public std::exception 
	{
        public: 
			virtual const char* what() const throw();
    };

    class NotEnoughElementsException : public std::exception 
	{
        public: 
			virtual const char* what() const throw();
    };


};

#endif