#include "ShrubberyCreationForm.hpp"
#include <fstream>

ShrubberyCreationForm::ShrubberyCreationForm(const std::string &target)
    : AForm("Shrubbery Creation", 145, 137), target(target)
{
}

ShrubberyCreationForm::~ShrubberyCreationForm()
{
}

ShrubberyCreationForm::ShrubberyCreationForm(const ShrubberyCreationForm &other)
    : AForm(other), target(other.target)
{
}

ShrubberyCreationForm &ShrubberyCreationForm::operator=(const ShrubberyCreationForm &other)
{
    if (this != &other)
        this->target = other.target;  
    return *this;
}

void ShrubberyCreationForm::executeAction() const
{
    std::ofstream file((target + "_shrubbery").c_str());
    if (!file)
        throw std::runtime_error("Failed to create shrubbery file");

    file <<
"      /\\\n"
"     /  \\\n"
"    /++++\\\n"
"   /  ()  \\\n"
"  /________\\\n"
"     ||||\n"
"     ||||\n";

    file.close();
}