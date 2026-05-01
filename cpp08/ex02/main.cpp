#include "MutantStack.hpp"
#include <iostream>
#include <string>
#include <list>

int main()
{
    MutantStack<int> mstack;

    mstack.push(5);
    mstack.push(17);

    std::cout << "Top: " << mstack.top() << std::endl;

    mstack.pop();

    std::cout << "Size: " << mstack.size() << std::endl;

    mstack.push(3);
    mstack.push(5);
    mstack.push(737);
    mstack.push(0);

    MutantStack<int>::iterator it = mstack.begin();
    MutantStack<int>::iterator ite = mstack.end();

    ++it;
    --it;

    while (it != ite)
    {
        std::cout << *it << std::endl;
        ++it;
    }

    std::stack<int> s(mstack);
    std::cout << std::endl;


    MutantStack<std::string> s_stack;
    s_stack.push("Sometimes");
    s_stack.push("effort");
    s_stack.push("is");
    s_stack.push("not");
    s_stack.push("enough");

    for (MutantStack<std::string>::iterator sit = s_stack.begin(); sit != s_stack.end(); ++sit)
        std::cout << *sit << " ";
    std::cout << std::endl << std::endl;

    const MutantStack<int> const_stack(mstack);
	
    MutantStack<int>::const_iterator cit = const_stack.begin();
    MutantStack<int>::const_iterator cite = const_stack.end();

    while (cit != cite)
    {
        std::cout << "Const: " << *cit << std::endl;
        ++cit;
    }
    std::cout << std::endl;

    MutantStack<int> copyStack;
    copyStack = mstack;

    mstack.push(42);

    std::cout << "Original top: " << mstack.top() << std::endl;
    std::cout << "Copy top: " << copyStack.top() << std::endl;

	mstack.pop();
    std::cout << std::endl;
    std::list<int> lst;
    lst.push_back(5);
    lst.push_back(3);
    lst.push_back(5);
    lst.push_back(737);
    lst.push_back(0);

    std::cout << "List       : ";
    for (std::list<int>::iterator lit = lst.begin(); lit != lst.end(); ++lit)
        std::cout << *lit << " ";
    std::cout << std::endl;

    std::cout << "MutantStack: ";
    for (MutantStack<int>::iterator mit = mstack.begin(); mit != mstack.end(); ++mit)
        std::cout << *mit << " ";
    std::cout << std::endl;

    return (0);
}