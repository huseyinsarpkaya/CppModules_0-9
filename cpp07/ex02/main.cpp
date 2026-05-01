#include "Array.hpp"
#include <iostream>
#include <string>

int main()
{

    std::cout << "Default Constructor Test..." << std::endl;
    Array<int> empty;
    std::cout << "Size: ";
    std::cout << empty.size() << std::endl;
    std::cout << std::endl;

    std::cout << "Int Array Test..." << std::endl;
    Array<int> numbers(5);
    std::cout << "Size: ";
    std::cout << numbers.size() << std::endl;

    std::cout << "Values: ";
    for (unsigned int i = 0; i < numbers.size(); i++)
        std::cout << numbers[i] << " ";
    std::cout << std::endl << std::endl;

    std::cout << "Deep Copy Test..." << std::endl;
    numbers[0] = 42;
    Array<int> copy(numbers);

    copy[0] = 100;

    std::cout << "Original[0]: " << numbers[0]  << std::endl;
    std::cout << "Copy[0]    : " << copy[0]  << std::endl;
    std::cout << std::endl;

    std::cout << "String Array Test..." << std::endl;
    Array<std::string> strings(2);
    strings[0] = "Hello";
    strings[1] = "World";

    std::cout << "Values: ";
    std::cout << strings[0] << " " << strings[1] << std::endl;
    std::cout << std::endl;

    std::cout << "Const Array Test..." << std::endl;
    const Array<int> constArr(3);
    std::cout << "Const values: ";
    for (unsigned int i = 0; i < constArr.size(); i++)
        std::cout << constArr[i] << " ";
    std::cout << std::endl << std::endl;

    std::cout << "Exception Test..." << std::endl;
    try
    {
        numbers[10] = 0;
    }
    catch (const std::exception& e)
    {
        std::cerr << "Caught Error: " << e.what() << std::endl;
    }


    return (0);
}