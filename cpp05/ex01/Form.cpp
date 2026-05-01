#include "Form.hpp"
#include "Bureaucrat.hpp"


void Form::checkGrade(int  sGrade,int eGrade)
{
	if (sGrade < 1 || eGrade < 1)
		throw GradeTooHighException();
	if (sGrade > 150 || eGrade > 150)
		throw GradeTooLowException();
	
}
Form::Form(): name("Default"), issigned(false), sGrade(150), eGrade(150) {}


Form::Form(const std::string& name, int sGrade, int eGrade)
    : name(name), issigned(false), sGrade(sGrade), eGrade(eGrade)
{
	checkGrade(sGrade,eGrade);
}

Form::Form(const Form& other)
    : name(other.name), sGrade(other.sGrade), eGrade(other.eGrade) 
{
	issigned = other.issigned;
}

Form& Form::operator=(const Form& other)
{
    if (this != &other)
        this->issigned = other.issigned;
    return (*this);
}

Form::~Form() {}


const std::string& Form::getname() const
{
	return (name); 
}
bool Form::getissigned() const 
{ 
	return (issigned); 
}
int Form::getsgrademe() const 
{ 
	return (sGrade); 
}
int Form::getegrademe() const 
{ 
	return (eGrade); 
}


void Form::beSigned(const Bureaucrat& br)
{
    if (br.getGrade() > sGrade)
        throw GradeTooLowException();
    issigned = true;
}


const char* Form::GradeTooHighException::what() const throw()
{
    return "Form grade too high!";
}

const char* Form::GradeTooLowException::what() const throw()
{
    return "Form grade too low!";
}


std::ostream& operator<<(std::ostream& os, const Form& fr)
{
    os << "Form " << fr.getname()
       << ", signed: " << (fr.getissigned() ? "true" : "false")
       << ", grade to sign: " << fr.getsgrademe()
       << ", grade to execute: " << fr.getegrademe();
    return (os);
}