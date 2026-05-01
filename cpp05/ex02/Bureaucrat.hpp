#ifndef BUREAUCRAT_HPP
#define BUREAUCRAT_HPP

#include "AForm.hpp"

class Bureaucrat 
{
	private:
		const std::string name;
		int grade;

	public:
		Bureaucrat();
		Bureaucrat(const std::string& name,int grade);
		Bureaucrat(const Bureaucrat& other);
		Bureaucrat& operator=(const Bureaucrat& other);
		~Bureaucrat();

		const std::string& getName() const;
		int getGrade() const;
		
		void incrementGrade();
		void decrementGrade();
		void executeForm(AForm const  &form) const;
		void signForm(AForm& f) const;

		class GradeTooHighException : public std::exception 
		{
			virtual const char* what() const throw();
		};
	
		class GradeTooLowException : public std::exception 
		{
			virtual const char* what() const throw();
		};
};

std::ostream& operator<<(std::ostream& os, const Bureaucrat& bureaucrat);

#endif