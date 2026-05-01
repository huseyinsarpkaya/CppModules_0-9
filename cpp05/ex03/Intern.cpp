#include "Intern.hpp"
#include "RobotomyRequestForm.hpp"
#include "ShrubberyCreationForm.hpp"
#include "PresidentialPardonForm.hpp"


Intern::Intern(){}

Intern::Intern(const Intern& other)
{
	(void)other;
}

Intern& Intern::operator=(const Intern& other)
{
	(void)other;
	return(*this);
}

Intern::~Intern(){}


AForm* Intern::createShrubbery(const std::string& target) 
{ 
	return new ShrubberyCreationForm(target); 
}
AForm* Intern::createRobotomy(const std::string& target) 
{ 
	return new RobotomyRequestForm(target); 
}
AForm* Intern::createPardon(const std::string& target) 
{ 
	return new PresidentialPardonForm(target); 
}


struct FormType 
{
    std::string name;
    AForm* (Intern::*executor)(const std::string& target);
};

AForm* Intern::makeForm(const std::string& formName, const std::string& target) 
{
    FormType table[] = 
	{
        {"shrubbery creation", &Intern::createShrubbery},
        {"robotomy request", &Intern::createRobotomy},
        {"presidential pardon", &Intern::createPardon}
    };
	int i = -1;
    while(++i < 3) 
	{
        if (formName == table[i].name) 
		{
            std::cout << "Intern creates " << formName << std::endl;
            return (this->*table[i].executor)(target);
        }
    }

    std::cerr << "Error: Form '" << formName << "' not found!" << std::endl;
    return (NULL);
}