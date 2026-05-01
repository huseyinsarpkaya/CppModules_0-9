#include "Bureaucrat.hpp"
#include <iostream>

int main() {
    std::cout << "---------------------------------" << std::endl;

    try 
	{
		Bureaucrat Def;
		std::cout << Def << std::endl;

        Bureaucrat karen("Karen", 80);
        std::cout << karen << std::endl;
        
        karen.incrementGrade();
        std::cout << karen << std::endl;
        
        karen.decrementGrade();
        std::cout << karen << std::endl;
    }
	catch (std::exception& e) {
        std::cout << "Exception: " << e.what() << std::endl;
    }

    std::cout << std::endl;
    try 
	{
        Bureaucrat high("High", 0);
		std::cout << high.getGrade() << std::endl;
		
    } 
	catch (std::exception& e) {
        std::cout << "Exception: " << e.what() << std::endl;
    }

    std::cout << std::endl;
    try {
        Bureaucrat low("Low", 151);
        std::cout << low << std::endl;

    } 
	catch (std::exception& e) {
        std::cout << "Exception: " << e.what() << std::endl;
    }

    std::cout << std::endl;

    try {
        Bureaucrat max("Max", 1);
        std::cout << max << std::endl;
        max.incrementGrade();
        std::cout << max << std::endl;
    } 
	catch (std::exception& e) {
        std::cout << "Exception: " << e.what() << std::endl;
    }

    try {
        Bureaucrat min("Min", 150);
        std::cout << min << std::endl;
        min.decrementGrade();
    }
	catch (std::exception& e) {
        std::cout << "Exception: " << e.what() << std::endl;
    }
    std::cout << "---------------------------------" << std::endl;
	
    return (0);
}