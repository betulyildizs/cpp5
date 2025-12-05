#include "Form.hpp"

int main()
{
        Bureaucrat bob("Bob", 45);
        Form taxForm("Tax Form", 46, 72);
        std::cout<<taxForm;
        bob.signForm(taxForm);

    return 0;
}