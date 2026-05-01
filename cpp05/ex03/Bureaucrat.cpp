#include "Bureaucrat.hpp"

Bureaucrat::Bureaucrat():name("Default_Bureacrat") , grade(150){}

Bureaucrat::Bureaucrat(const std::string& name, int grade): name(name)
{
	if (grade < 1)
		throw GradeTooHighException();
	if (grade > 150)
		throw GradeTooLowException();
	this->grade = grade;
}

Bureaucrat::Bureaucrat(const Bureaucrat& other):name(other.name)
{
	grade = other.grade;
}


Bureaucrat& Bureaucrat::operator=(const Bureaucrat& other)
{
	if (this != &other)
		grade = other.grade;
	return(*this);
}

Bureaucrat::~Bureaucrat(){}


const std::string& Bureaucrat::getName() const 
{
    return name;
}

int Bureaucrat::getGrade() const 
{
    return grade;
}

void Bureaucrat::incrementGrade() 
{
	grade = (grade > 1) ? (grade -1) : throw GradeTooHighException();
}

void Bureaucrat::decrementGrade() 
{
    if (grade >= 150)
        throw Bureaucrat::GradeTooLowException();
    grade++;
}

void Bureaucrat::executeForm(const AForm& form) const 
{
    try 
	{
        form.execute(*this);
        std::cout << name << " executed " << form.getName() << std::endl;
    } 
	catch (std::exception& e) 
	{
        std::cerr << name << " cannot execute " << form.getName()
                  << " because: " << e.what() << std::endl;
    }
}

const char* Bureaucrat::GradeTooHighException::what() const throw() 
{
    return ("Grade too high");
}

const char* Bureaucrat::GradeTooLowException::what() const throw() 
{
    return ("Grade too low");
}

std::ostream& operator<<(std::ostream& os, const Bureaucrat& bureaucrat) 
{
    os << bureaucrat.getName() << ", bureaucrat grade " << bureaucrat.getGrade();
    return (os);
}
void Bureaucrat::signForm(AForm& f) const 
{
    try 
	{
        f.beSigned(*this);
        std::cout << name << " signed " << f.getName() << std::endl;
    } 
	catch (std::exception& e) 
	{
        std::cout << name << " couldn't sign " << f.getName() 
                  << " because " << e.what() << std::endl;
    }
}