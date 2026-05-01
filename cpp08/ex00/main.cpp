#include <iostream>
#include <vector>
#include <list>
#include "easyfind.hpp"

int main()
{
    std::cout << "Testing with std::vector:" << std::endl;
    std::vector<int> arr;
    arr.push_back(10);
    arr.push_back(20);
    arr.push_back(30);

    for (size_t i = 0; i < arr.size(); i++)
    {
        std::cout << "arr[" << i << "] = " << arr[i] << std::endl;
    }

    try 
	{
        std::vector<int>::iterator iter = easyfind(arr, 20);
        std::cout << "Value: " << *iter << std::endl;

        easyfind(arr, 80);
        std::cout << "Value: " << *iter << std::endl;

    }
    catch (const std::exception& e) {
        std::cerr << "Exception: " << e.what() << std::endl;
    }

    std::cout << std::endl;

    std::cout << "Testing with std::list:" << std::endl;
    std::list<int> lst;
    lst.push_back(1);
    lst.push_back(2);
    lst.push_back(3);

    int j = 0;
    for (std::list<int>::iterator itL = lst.begin(); itL != lst.end(); ++itL)
    {
        std::cout << "lst[" << j << "] = " << *itL << std::endl;
        j++;
    }

    try 
	{
        std::list<int>::iterator iterL = easyfind(lst, 2);
        std::cout << "Value: " << *iterL << std::endl;

        easyfind(lst, 80);
        std::cout << "Value: " << *iterL << std::endl;

    }
    catch (const std::exception& e) {
        std::cerr << "Exception: " << e.what() << std::endl;
    }

    return (0);
}