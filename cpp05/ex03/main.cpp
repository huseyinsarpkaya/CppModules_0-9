#include "Bureaucrat.hpp"
#include "AForm.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"
#include "Intern.hpp"
#include <cstdlib>

int main() 
{
    srand(time(0));
    Intern trainee;
    AForm* formCreated = NULL;

    try 
    {
        Bureaucrat a("Bob", 40); 

        std::string formNames[] = 
		{
            "shrubbery creation", "robotomy request", 
            "presidential pardon", "invalid form"
        };

        int i = -1;
        while (++i < 4) 
        {
            std::cout << "\n---------------------------------" << std::endl;
            
            formCreated = trainee.makeForm(formNames[i], "Target");

            if (formCreated) 
            {
                std::cout << a << std::endl;
                a.signForm(*formCreated);
                a.executeForm(*formCreated);
                
                delete (formCreated);
                formCreated = NULL;
            }
        }
    }
    catch (const std::exception& e) 
    {
        std::cerr << "Error: " << e.what() << std::endl;
        if (formCreated)
            delete (formCreated);
    }
    return (0);
}