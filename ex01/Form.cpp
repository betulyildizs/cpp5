#include "Form.hpp"

Form::Form(const std::string& name, int grade_to_sign, int grade_to_execute) 
    : name(name),
      is_signed(false),
      grade_to_sign(grade_to_sign),
      grade_to_execute(grade_to_execute)
{
    if (grade_to_sign < 1 || grade_to_execute < 1)
        throw GradeTooHighException();
    else if (grade_to_sign > 150 || grade_to_execute > 150)
        throw GradeTooLowException();
}

Form::~Form()
{}

Form::Form(const Form &other) : name(other.name), is_signed(other.is_signed),
 grade_to_sign(other.grade_to_sign), grade_to_execute(other.grade_to_execute)
{}

Form& Form::operator=(const Form &other)
{
    if (this != &other)
        this->is_signed = other.is_signed;  
    return *this;
}

const std::string& Form::getName() const
{
    return this->name;
}

bool Form::getIsSigned() const
{
    return this->is_signed;
}

int Form::getGradeToSign() const
{
    return this->grade_to_sign;
}

int Form::getGradeToExecute() const
{
    return this->grade_to_execute;
}

std::ostream& operator<<(std::ostream& out, const Form& form)
{
    out << "Form name: " << form.getName() 
        << "\nIs Signed: " << form.getIsSigned() 
        << "\nGrade to sign: " << form.getGradeToSign() 
        << "\nGrade to execute: " << form.getGradeToExecute()<<"\n";
    return out;
}

void Form::beSigned(Bureaucrat& bureaucrat)
{
    if (this->grade_to_sign >= bureaucrat.getGrade())
        this->is_signed = true;
    else
        throw GradeTooLowException();
}
