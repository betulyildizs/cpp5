#include "Intern.hpp"
#include "Bureaucrat.hpp"
#include "AForm.hpp"

int main()
{
    Intern intern;

    AForm* form1 = intern.makeForm("shrubbery creation", "Home");
    AForm* form2 = intern.makeForm("robotomy request", "Bender");
    AForm* form3 = intern.makeForm("presidential pardon", "Alice");

    AForm* form4 = intern.makeForm("nonexistent form", "Nobody");

    Bureaucrat boss("Boss", 1);

    if (form1) {
        boss.signForm(*form1);
        boss.executeForm(*form1);
        delete form1;
    }
    if (form2) {
        boss.signForm(*form2);
        boss.executeForm(*form2);
        delete form2;
    }
    if (form3) {
        boss.signForm(*form3);
        boss.executeForm(*form3);
        delete form3;
    }
    if (form4) {
        delete form4;
    }
    return 0;
}
