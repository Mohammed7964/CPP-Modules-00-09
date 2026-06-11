#include "Bureaucrat.hpp"
#include "Form.hpp"

int main() {
    std::cout << "--- Creating Bureaucrats ---" << std::endl;
    Bureaucrat boss("Boss", 1);
    Bureaucrat intern("Intern", 150);
    std::cout << boss << std::endl;
    std::cout << intern << std::endl;

    std::cout << "\n--- Creating Forms ---" << std::endl;
    Form taxForm("Tax Form", 50, 50);
    Form nda("NDA", 150, 150);
    std::cout << taxForm << std::endl;
    std::cout << nda << std::endl;

    std::cout << "\n--- Testing Signatures ---" << std::endl;
    
    // Intern tries to sign a high-level form
    intern.signForm(taxForm);
    
    // Intern signs a low-level form
    intern.signForm(nda);
    
    // Boss signs the high-level form
    boss.signForm(taxForm);
    
    // Check form statuses
    std::cout << "\n--- Final Form Statuses ---" << std::endl;
    std::cout << taxForm << std::endl;
    std::cout << nda << std::endl;

    std::cout << "\n--- Testing Form Exceptions (Out of bounds) ---" << std::endl;
    try {
        Form impossible("Impossible Form", 0, 50);
    } catch (std::exception & e) {
        std::cerr << "Caught exception creating form: " << e.what() << std::endl;
    }

    try {
        Form useless("Useless Form", 50, 151);
    } catch (std::exception & e) {
        std::cerr << "Caught exception creating form: " << e.what() << std::endl;
    }

    return 0;
}