#include <iostream>
#include "Bureaucrat.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"

int main()
{
    try
    {
        std::cout << "\n=== Creating Bureaucrats ===\n";
        Bureaucrat high("HighRank", 1);
        Bureaucrat mid("MidRank", 50);
        Bureaucrat low("LowRank", 150);

        std::cout << high << std::endl;
        std::cout << mid << std::endl;
        std::cout << low << std::endl;

        std::cout << "\n=== Creating Forms ===\n";
        ShrubberyCreationForm shrub("home");
        RobotomyRequestForm robo("Bender");
        PresidentialPardonForm pres("Marvin");

        std::cout << shrub << std::endl;
        std::cout << robo << std::endl;
        std::cout << pres << std::endl;

        std::cout << "\n=== Trying to sign forms ===\n";
        try {
            low.signForm(shrub);  // should fail
        } catch (...) {}

        mid.signForm(shrub);     // should succeed
        mid.signForm(robo);      // should fail (needs 72)
        high.signForm(robo);     // should succeed
        high.signForm(pres);     // should succeed

        std::cout << "\n=== Executing Shrubbery ===\n";
        try {
            low.executeForm(shrub);  // should fail
        } catch (...) {}

        mid.executeForm(shrub);  // should succeed → creates file

        std::cout << "\n=== Executing Robotomy ===\n";
        high.executeForm(robo);  // 50% success, 50% failure

        std::cout << "\n=== Executing Presidential Pardon ===\n";
        high.executeForm(pres);  // should succeed

    }
    catch (std::exception& e)
    {
        std::cerr << "Caught exception: " << e.what() << std::endl;
    }

    std::cout << "\n=== Program End ===\n";
    return 0;
}
