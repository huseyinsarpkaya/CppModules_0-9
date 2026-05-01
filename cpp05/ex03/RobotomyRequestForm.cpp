#include "RobotomyRequestForm.hpp"
#include <cstdlib>
#include "Bureaucrat.hpp"


RobotomyRequestForm::RobotomyRequestForm()
    : AForm("RobotomyRequestForm", 72, 45), target("default_target") {}

RobotomyRequestForm::RobotomyRequestForm(std::string target)
    : AForm("RobotomyRequestForm", 72, 45), target(target) {}

RobotomyRequestForm::RobotomyRequestForm(const RobotomyRequestForm& other)
    : AForm(other), target(other.target) {}

RobotomyRequestForm& RobotomyRequestForm::operator=(const RobotomyRequestForm& other)
{
    if (this == &other)
		return(*this);
	AForm::operator=(other);
	target = other.target;
    return (*this);
}

RobotomyRequestForm::~RobotomyRequestForm() {}

void RobotomyRequestForm::execute(const Bureaucrat& executor) const 
{
    if (!getSigned())
        throw AForm::FormNotSignedException();
    if (executor.getGrade() > getGradeToExecute())
		throw AForm::GradeTooLowException();

	std::cout << "DRRRRRRRRRRRR!!!" << std::endl;

	
	std::string msg = (std::rand() % 2) ? target + " has been robotomized succesfully!" : "Robotomy failed.";
	std::cout << msg << std::endl;
}