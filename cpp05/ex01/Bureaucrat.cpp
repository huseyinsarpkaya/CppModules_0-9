#include "Bureaucrat.hpp"

Bureaucrat::Bureaucrat():name("Default") , grade(150){}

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
		this->grade = other.grade;
	return(*this);
}

Bureaucrat::~Bureaucrat(){}


const char* Bureaucrat::GradeTooHighException::what() const throw() {
    return ("Grade too high!");
}

const char* Bureaucrat::GradeTooLowException::what() const throw() {
    return "Grade too low!";
}
const std::string& Bureaucrat::getName() const {
    return name;
}

int Bureaucrat::getGrade() const {
    return grade;
}

void Bureaucrat::incrementGrade() 
{
	grade = (grade > 1) ? grade -1 : throw GradeTooHighException(); 
}

void Bureaucrat::decrementGrade() 
{
    if (grade + 1 > 150)
        throw GradeTooLowException();
    grade++;
}

std::ostream& operator<<(std::ostream& os, const Bureaucrat& bureaucrat) 
{
    os << bureaucrat.getName() << ", bureaucrat grade [" << bureaucrat.getGrade() << "]";
    return (os);
}
void Bureaucrat::signForm(Form& f) const 
{
    try 
    {
        f.beSigned(*this);
        std::cout << name << " signed " << f.getname() << std::endl;
    } 
    catch (std::exception& e) 
    {
        std::cout << name << " couldn't sign " << f.getname() 
                  << " because " << e.what() << std::endl;
    }
}