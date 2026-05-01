#include "AForm.hpp"
#include "Bureaucrat.hpp"

AForm::AForm(): name("DefaultForm"), isSigned(false), signGrade(150), execGrade(150){}

AForm::AForm(const std::string name, int signGrade, int execGrade) : name(name), isSigned(false), signGrade(signGrade), execGrade(execGrade) 
{
    if (signGrade < 1 || execGrade < 1) 
        throw AForm::GradeTooHighException();
    if (signGrade > 150 || execGrade > 150)
        throw AForm::GradeTooLowException();
}

AForm::AForm(const AForm& other): name(other.name), isSigned(other.isSigned),
      signGrade(other.signGrade), execGrade(other.execGrade){}

AForm& AForm::operator=(const AForm& other)
{
    if (this != &other)
        this->isSigned = other.isSigned;
    return (*this);
}

AForm::~AForm(){}

const std::string AForm::getName() const 
{ 
	return (name); 
}
bool AForm::getSigned() const 
{ 
	return (isSigned); 
}
int AForm::getGradeToSign() const 
{ 
	return signGrade; 
}
int AForm::getGradeToExecute() const 
{ 
	return execGrade; 
}

void AForm::beSigned(const Bureaucrat& bureaucrat) 
{
    if (bureaucrat.getGrade() <= signGrade) 
	{
        isSigned = true;
        std::cout << bureaucrat.getName() << " signs " << name << std::endl;
    }
	else 
        throw AForm::GradeTooLowException();
}

const char* AForm::GradeTooHighException::what() const throw() 
{
    return "Grade too high";
}

const char* AForm::GradeTooLowException::what() const throw() 
{
    return "Grade too low";
}

const char* AForm::FormNotSignedException::what() const throw() 
{
    return "Form not signed";
}

std::ostream& operator<<(std::ostream& os, const AForm& form) 
{
    os << form.getName() << ", Signed: " << (form.getSigned() ? "yes" : "no")
       << ", Sign grade: " << form.getGradeToSign()
       << ", Exec grade: " << form.getGradeToExecute();
    return (os);
}