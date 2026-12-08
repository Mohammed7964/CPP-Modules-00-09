#include "Bureaucrat.hpp"
#include "AForm.hpp"
#include "Intern.hpp"

int main() {
    AForm* rrf;
    AForm* scf;
    AForm* ppf;
    AForm* invalid;
    Intern someRandomIntern;

    std::cout << "--- Intern attempts to create valid forms ---" << std::endl;
    rrf = someRandomIntern.makeForm("robotomy request", "Bender");
    scf = someRandomIntern.makeForm("shrubbery creation", "Garden");
    ppf = someRandomIntern.makeForm("presidential pardon", "Arthur Dent");

    std::cout << "\n--- Intern attempts to create an invalid form ---" << std::endl;
    invalid = someRandomIntern.makeForm("make me coffee", "Boss");

    std::cout << "\n--- Bureaucrat interacts with Intern's forms ---" << std::endl;
    Bureaucrat boss("Boss", 1);
    
    if (rrf) {
        boss.signForm(*rrf);
        boss.executeForm(*rrf);
        delete rrf; // Don't forget to free the dynamically allocated memory!
    }

    if (scf) {
        boss.signForm(*scf);
        boss.executeForm(*scf);
        delete scf;
    }

    if (ppf) {
        boss.signForm(*ppf);
        boss.executeForm(*ppf);
        delete ppf;
    }

    if (invalid) {
        delete invalid;
    }

    return 0;
}