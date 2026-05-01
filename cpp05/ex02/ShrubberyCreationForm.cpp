#include "ShrubberyCreationForm.hpp"
#include <fstream>
#include "Bureaucrat.hpp"


ShrubberyCreationForm::ShrubberyCreationForm()
    : AForm("ShrubberyCreationForm", 145, 137), target("default_target") {}

ShrubberyCreationForm::ShrubberyCreationForm(std::string target)
    : AForm("ShrubberyCreationForm", 145, 137), target(target) {}

ShrubberyCreationForm::ShrubberyCreationForm(const ShrubberyCreationForm& other)
    : AForm(other), target(other.target) {}

ShrubberyCreationForm& ShrubberyCreationForm::operator=(const ShrubberyCreationForm& other)
{
    if (this != &other)
    {
        AForm::operator=(other);
        target = other.target;
    }
    return *this;
}
ShrubberyCreationForm::~ShrubberyCreationForm() {}

void ShrubberyCreationForm::execute(const Bureaucrat& executor) const 
{
    if (!getSigned()) 
	{
        throw AForm::FormNotSignedException();
    }
    if (executor.getGrade() > getGradeToExecute()) 
	{
        throw AForm::GradeTooLowException();
    }

    std::ofstream file((target + "_shrubbery").c_str());

	if (!file.is_open())
	{
		std::cerr << "Failed to open file!" << std::endl;
		return;
	}

	file << "   /\\      /\\\n";
	file << "  /**\\    /**\\\n";
	file << " /****\\  /****\\\n";
	file << "/******\\/******\\\n";
	file << "   ||      ||\n";

	if (file.fail() || file.bad())
	{
		std::cerr << "Error while writing to file!" << std::endl;
		file.close();
		return;
	}

	file.close();

	std::cout << target << "_shrubbery created!" << std::endl;
}
