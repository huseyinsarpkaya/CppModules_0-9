#include "Span.hpp"
#include <ctime>
#include <iostream>
#include <list>

int main() 
{
    try 
	{
        std::cout << "--- Subject Test ---" << std::endl;
        Span sp = Span(5);
        sp.addNumber(6);
        sp.addNumber(3);
        sp.addNumber(17);
        sp.addNumber(9);
        sp.addNumber(11);
        std::cout << "Shortest: " << sp.shortestSpan() << std::endl;
        std::cout << "Longest: " << sp.longestSpan() << std::endl;
    } 
	catch (std::exception &e) 
	{
        std::cerr << e.what() << std::endl;
    }

    try 
	{
        std::cout << "\n--- 20,000 Numbers Test ---" << std::endl;
        Span bigSpan(20000);
        std::vector<int> randomNums;

        std::srand(std::time(0));
        for (int i = 0; i < 20000; i++) 
		{
            randomNums.push_back(std::rand());
        }

        bigSpan.addNumbers(randomNums.begin(), randomNums.end());

        std::cout << "Shortest: " << bigSpan.shortestSpan() << std::endl;
        std::cout << "Longest: " << bigSpan.longestSpan() << std::endl;
		randomNums.push_back(80);
        bigSpan.addNumbers(randomNums.begin(), randomNums.end());

    } 
	catch (std::exception &e) {
        std::cerr << "Exception: "  << e.what() << std::endl;
    }

	try 
	{
    std::cout << "\n--- std::list Test ---" << std::endl;
    
    Span listSpan(5);
    
    std::list<int> myList;
    myList.push_back(10);
    myList.push_back(20);
    myList.push_back(30);
    myList.push_back(40);
    myList.push_back(50);

    listSpan.addNumbers(myList.begin(), myList.end());

    std::cout << "Shortest: " << listSpan.shortestSpan() << std::endl;
    std::cout << "Longest: " << listSpan.longestSpan() << std::endl;
	
	Span Enough(5);

	std::cout << "\n--- std::list Enough Elements Test ---\n";
	std::list<int> En;
	En.push_back(22);
	En.push_back(32);
	En.pop_front();

	std::list<int>::iterator it = En.begin();
	std::cout << "First value: " << *it << std::endl;
	Enough.addNumbers(En.begin(),En.end());
	Enough.shortestSpan();

	} 
	catch (std::exception &e) {
		std::cerr << "Exception: " << e.what() << std::endl;
	}

    return (0);
}