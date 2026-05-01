#include "Bureaucrat.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"
#include <cstdlib>

int main() {
    
    srand(time(0));

    try {
        Bureaucrat bob("Bob", 13);
        Bureaucrat karen("Karen",3);

        PresidentialPardonForm pardon("John");
        RobotomyRequestForm robot("Robot");
        ShrubberyCreationForm shrub("Forest");
        
		bob.executeForm(robot);
		robot.beSigned(bob);
		bob.executeForm(robot);

        std::cout << bob << std::endl;
        std::cout << pardon << std::endl;

        bob.executeForm(pardon);
        
        pardon.beSigned(bob);
        bob.executeForm(pardon);
        
        shrub.beSigned(bob);
        bob.executeForm(shrub);
        
        karen.executeForm(pardon);
        
    } 
    catch (std::exception& e) 
    {
        std::cout << "Exception: " << e.what() << std::endl;
    }
    
    return (0);
}