#include "Bureaucrat.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"
#include <ctime>
#include <cstdlib>

int main() {
    // Seed for robotomy random generator
    srand(time(NULL));

    Bureaucrat boss("Boss", 1);
    Bureaucrat mid("Mid-level", 50);
    Bureaucrat intern("Intern", 150);

    ShrubberyCreationForm shrub("Garden");
    RobotomyRequestForm robot("Bender");
    PresidentialPardonForm pardon("Arthur Dent");

    std::cout << "--- Testing Shrubbery ---" << std::endl;
    intern.executeForm(shrub); // Fails (not signed)
    intern.signForm(shrub); // Fails (grade too low)
    mid.signForm(shrub); // Success
    intern.executeForm(shrub); // Fails (grade too low to execute)
    mid.executeForm(shrub); // Success (creates Garden_shrubbery)

    std::cout << "\n--- Testing Robotomy ---" << std::endl;
    mid.signForm(robot); // Success
    mid.executeForm(robot); // Success
    mid.executeForm(robot); // Success (testing 50% chance multiple times)

    std::cout << "\n--- Testing Presidential Pardon ---" << std::endl;
    boss.signForm(pardon); // Success
    mid.executeForm(pardon); // Fails (grade too low to execute)
    boss.executeForm(pardon); // Success

    return 0;
}