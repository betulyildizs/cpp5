#include "Bureaucrat.hpp"


Bureaucrat::Bureaucrat(const std::string& name, int grade) : name(name)
{
    if (grade < 1)
        throw GradeTooHighException();
    else if (grade > 150)
        throw GradeTooLowException();
    this->grade = grade;
}

Bureaucrat::~Bureaucrat()
{}

Bureaucrat::Bureaucrat(const Bureaucrat &other) : name(other.name), grade(other.grade)
{
}

Bureaucrat& Bureaucrat::operator=(const Bureaucrat& other)
{
    if (this != &other)
        this->grade = other.grade;  
    return *this;
}

const std::string &Bureaucrat::getName() const
{
    return this->name;
}

int Bureaucrat::getGrade() const
{
    return this->grade;
}

void Bureaucrat::gradeIncrementation()
{
    if (this->grade-1 < 1)
        throw Bureaucrat::GradeTooHighException();
    this->grade--;
}

void Bureaucrat::gradeDecrementation()
{
    if (this->grade+1 > 150)
        throw Bureaucrat::GradeTooLowException();
    this->grade++;
}

std::ostream &operator<<(std::ostream &out, const Bureaucrat &bureaucrat)
{
    out << bureaucrat.getName() << ", grade " << bureaucrat.getGrade();
    return out;
}

void Bureaucrat::signForm(Form& form)
{
    try
    { 
        form.beSigned(*this);
        std::cout << this->name << " signed " << form.getName() << "\n";
    }
    catch(const std::exception &e)
    {
        std::cout<<this->getName()<<" couldn't sign "<<form.getName()<<" because ";
        std::cout<<e.what()<<"\n";
    }   
}
