#include "iter.hpp"
#include <string>


int main() 
{

    int tab[] = {1, 2, 3, 4, 5};
    std::cout << "Int Array Original   : ";
    iter(tab, 5, print<int>);
    std::cout << std::endl;

    std::cout << "Incremented Int Array: ";
    iter(tab, 5, increment<int>);
    iter(tab, 5, print<int>);
    std::cout << std::endl;

    float f_tab[] = {1.5f, 2.5f, 3.5f};
    std::cout << "Float Array Original : ";
    iter(f_tab, 3, print<float>);
    std::cout << std::endl;

    const char* str_tab[] = {"Keep", "calm", "and", "code"};
    std::cout << "Const Char* Array    : ";
    iter(str_tab, 4, print<const char*>);
    std::cout << std::endl;

    std::string s_tab[] = {"Hello", "World"};
    std::cout << "Std::String Array    : ";
    iter(s_tab, 2, print<std::string>);
    std::cout << std::endl;

    const int ctab[] = {10, 20, 30};
    std::cout << "Const Int Array      : ";
    iter(ctab, 3, print<int>);
    std::cout << std::endl;

    int empty[] = {};
    std::cout << "Empty Array Test     : ";
    iter(empty, 0, print<int>);
    std::cout << std::endl;

    std::cout << "NULL Pointer Test    : ";
    int *null_ptr = NULL;
    iter(null_ptr, 0, print<int>);
    std::cout << "Passed (No crash)" << std::endl;


    return (0);
}