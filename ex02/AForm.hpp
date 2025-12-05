#ifndef AFORM_HPP
#define AFORM_HPP

#include "Bureaucrat.hpp"
#include <iostream>

class Bureaucrat;

class AForm
{
    private:
        const std::string name;
        bool is_signed;
        const int grade_to_sign;
        const int grade_to_execute;

    public:
        AForm(const std::string& name, int grade_to_sign, int grade_to_execute);
        AForm(const AForm& other);
        AForm& operator=(const AForm& other);
        virtual ~AForm();

        const std::string& getName() const;
        bool               getIsSigned() const;
        int                getGradeToSign() const;
        int                getGradeToExecute() const;

        void beSigned(const Bureaucrat& bureaucrat);
        void execute(Bureaucrat const& executor) const;
        virtual void executeAction() const = 0;   
    class GradeTooHighException : public std::exception
    {
        const char* what() const throw() 
        { 
            return "Grade too high!";
        }
    };
    class GradeTooLowException : public std::exception
    {
        const char* what() const throw()
        { 
            return "Grade too low!";
        }
    };
    class FormNotSignedException : public std::exception
    {
        const char* what() const throw()
        { 
            return "Form not signed!";
        }
    };
};

std::ostream& operator<<(std::ostream& out, const AForm& form);

#endif
