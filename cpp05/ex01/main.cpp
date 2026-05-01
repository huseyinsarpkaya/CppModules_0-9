#include "Bureaucrat.hpp"
#include "Form.hpp"
#include <iostream>

int main()
{
    try
    {
        Bureaucrat karen("Karen", 10);  
        Bureaucrat tyler("Tyler", 3); 

        Form taxForm("TaxForm", 5, 3);
        Form leaveForm("LeaveForm", 12, 8);

        std::cout << taxForm << std::endl;
        std::cout << leaveForm << std::endl;

        karen.signForm(taxForm);
        tyler.signForm(taxForm);

        std::cout << taxForm << std::endl;

        karen.signForm(leaveForm);

        std::cout << leaveForm << std::endl;
        Form examForm("TaxForm", 500, 3);
    }
    catch (std::exception& e)
    {
        std::cout << "Exception: " << e.what() << std::endl;
    }

    return (0);
}