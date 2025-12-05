#ifndef FORM_HPP
#define FORM_HPP

#include "Bureaucrat.hpp"
#include <iostream>

class Bureaucrat;

class Form
{
    private:
        const std::string name;
        bool is_signed;
        const int grade_to_sign;
        const int grade_to_execute;
    public:
        Form(const std::string& name, int grade_to_sign, int grade_to_execute);
        Form(const Form &other);
        Form &operator=(const Form &other);
        ~Form();

        const std::string& getName() const;
        bool               getIsSigned() const;
        int                getGradeToSign() const;
        int                getGradeToExecute() const;
        void               beSigned(Bureaucrat& bureaucrat);

    class GradeTooHighException : public std::exception
    {
    public:
        virtual const char* what() const throw()
        {
            return "Grade too high!";
        }
    };
    class GradeTooLowException : public std::exception
    {
    public:
        virtual const char* what() const throw()
        {
            return "Grade too low!";
        }
    };
};

std::ostream& operator<<(std::ostream& out, const Form& form);

#endif
