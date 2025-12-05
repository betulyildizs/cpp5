#include "Bureaucrat.hpp"

int main()
{
    Bureaucrat one("Ross", 50);
    std::cout << one << std::endl;
    Bureaucrat copy_one("Rachel", 65);
    std::cout << copy_one << std::endl;
    copy_one = one;
    std::cout << copy_one << std::endl;
    try {
        Bureaucrat two("Chandler", 0);
    } catch (const Bureaucrat::GradeTooHighException &e) {
        std::cerr << e.what() << std::endl;
    }
    try {
        Bureaucrat three("Monica", 151);
    } catch (const Bureaucrat::GradeTooLowException &e) {
        std::cerr << e.what() << std::endl;
    }
    try {
        Bureaucrat four("Phoebe", 1);
        four.gradeIncrementation();
        four.gradeDecrementation();
        std::cout << four << std::endl;
        four.gradeIncrementation();
        std::cout << four << std::endl;
        std::cout << four << std::endl;
    } catch (const Bureaucrat::GradeTooHighException &e) {
        std::cerr << e.what() << std::endl;
    } catch (const Bureaucrat::GradeTooLowException &e) {
        std::cerr << e.what() << std::endl;
    }
    return 0;
}
