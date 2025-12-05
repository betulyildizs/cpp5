#include "AForm.hpp"
#include "Bureaucrat.hpp"

AForm::AForm(const std::string& name, int grade_to_sign, int grade_to_execute)
    : name(name), is_signed(false),
      grade_to_sign(grade_to_sign), grade_to_execute(grade_to_execute)
{
    if (grade_to_sign < 1 || grade_to_execute < 1)
        throw GradeTooHighException();
    if (grade_to_sign > 150 || grade_to_execute > 150)
        throw GradeTooLowException();
}

AForm::AForm(const AForm& other)
    : name(other.name), is_signed(other.is_signed),
      grade_to_sign(other.grade_to_sign),
      grade_to_execute(other.grade_to_execute)
{
}

AForm& AForm::operator=(const AForm& other)
{
    if (this != &other)
        this->is_signed = other.is_signed;
    return *this;
}

AForm::~AForm()
{
}

bool AForm::getIsSigned() const
{ 
    return is_signed;
}

int AForm::getGradeToSign() const
{ 
    return grade_to_sign;
}

int AForm::getGradeToExecute() const
{ 
    return grade_to_execute; 
}

const std::string& AForm::getName() const 
{ 
    return name; 
}

void AForm::beSigned(const Bureaucrat& bureaucrat)
{
    if (bureaucrat.getGrade() > grade_to_sign)
        throw GradeTooLowException();
    is_signed = true;
}

void AForm::execute(Bureaucrat const& executor) const
{
    if (!this->getIsSigned())
        throw FormNotSignedException();
    if (executor.getGrade() > this->getGradeToExecute())
        throw GradeTooLowException();
    this->executeAction();
}

std::ostream& operator<<(std::ostream& out, const AForm& form)
{
    out << "Form '" << form.getName() << "' "
        << "(signed: ";
    if (form.getIsSigned() == true)
        out<< "yes";
    else if (form.getIsSigned() == false)
        out<<"no";
    out << ", grade to sign: " << form.getGradeToSign()
        << ", grade to execute: " << form.getGradeToExecute()
        << ")";
    return out;
}
