#include "Base.hpp"
#include "A.hpp"
#include "B.hpp"
#include "C.hpp"
#include <iostream>
#include <cstdlib>
#include <ctime>


void print(std::string msg)
{
	std::cout << msg << std::endl;
}

Base* createA() 
{ 
	return (new A); 
}
Base* createB() 
{ 
	return (new B);
}
Base* createC() 
{ 
	return (new C); 
}

Base* generate(void)
{
    Base* (*funcs[3])() = { createA, createB, createC };

    return (funcs[rand() % 3]());
}

void identify(Base* p)
{
    if (dynamic_cast<A*>(p))
        print("A");
    else if (dynamic_cast<B*>(p))
        print("B"); 
    else if (dynamic_cast<C*>(p))
        print("C");  
}

void identify(Base& p) 
{
    try {
        (void)dynamic_cast<A&>(p);
                print("A");
        return;
    } 
	catch (...) {}

    try {
        (void)dynamic_cast<B&>(p);
         print("B"); 
        return;
    }
	catch (...) {}

    try {
        (void)dynamic_cast<C&>(p);
        print("C"); 
        return;
    }
	catch (...) {}
}


int main() 
{
    std::srand(static_cast<unsigned int>(std::time(NULL)));

    std::cout << "--------------------------------------" << std::endl;
    int i = -1;
	while(++i < 5) 
	{
        Base* p = generate();
        
        std::cout << "Test " << i + 1 << " (Pointer):   ";
        identify(p);
        
        std::cout << "Test " << i + 1 << " (Reference): ";
        identify(*p);
        
        std::cout  << std::endl;
        
        delete (p);
    }
    std::cout << "--------------------------------------" << std::endl;

    return (0);
}