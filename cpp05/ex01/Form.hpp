#ifndef FORM_HPP
#define FORM_HPP

#include "Bureaucrat.hpp"
#include <iostream>
#include <exception>
class Bureaucrat;

class Form
{
	private:
		const std::string name;
		bool issigned;
		const int sGrade;
		const int eGrade;
	public:
		Form();
		Form(const std::string& name,int sGrade, int eGrade);
		Form(const Form& other);
		Form& operator=(const Form& other);
		~Form();

		class GradeTooHighException: public std::exception{
			const char *what() const throw();
		};
		class GradeTooLowException: public std::exception{
			const char* what() const throw();
		};

		void beSigned(const Bureaucrat& br);
		void checkGrade(int  sGrade,int eGrade);

		const std::string& getname()const;
		bool getissigned()const;
		int getsgrademe()const;
		int getegrademe()const;


};
std::ostream& operator<<(std::ostream& os, const Form& fr);

#endif