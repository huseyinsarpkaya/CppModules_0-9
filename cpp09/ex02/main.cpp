#include "PmergeMe.hpp"

int main(int ac, char** av)
{
    if (ac < 2) 
	{
        std::cerr << "Error: missing argument" << std::endl;
        return (1);
    }
    try 
	{
        PmergeMe pm;
		pm.init(ac,av);
        pm.sortAndDisplay();
    } 
	catch (const std::exception& e) 
	{
        std::cerr << e.what() << std::endl;
        return (1);
    }
    return (0);
}