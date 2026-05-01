
#ifndef BUREACREUT_HPP
#define BUREACREUT_HPP

#include "Form.hpp"
#include <iostream>
#include <exception>
#include <string>
class Form;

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

		class GradeTooHighException: public std::exception{
			const char *what() const throw();
		};
		class GradeTooLowException: public std::exception{
			const char *what() const throw();
		};

		void signForm(Form& f)const;

		const std::string& getName()const;
		int getGrade()const;

		void incrementGrade();
		void decrementGrade();
		
};
std::ostream& operator<<(std::ostream& os, const Bureaucrat& br);

#endif 