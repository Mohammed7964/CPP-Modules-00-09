#include "Bureaucrat.hpp"

int main() {
    std::cout << "--- Testing Valid Bureaucrats ---" << std::endl;
    try {
        Bureaucrat hermes("Hermes", 34);
        std::cout << hermes << std::endl;
        
        hermes.incrementGrade();
        std::cout << "After increment: " << hermes << std::endl;
        
        hermes.decrementGrade();
        std::cout << "After decrement: " << hermes << std::endl;
    } 
    catch (std::exception & e) {
        std::cerr << e.what() << std::endl;
    }

    std::cout << "\n--- Testing Exception: Instantiation Too High ---" << std::endl;
    try {
        Bureaucrat god("God", 0); 
    } 
    catch (std::exception & e) {
        std::cerr << "Caught exception: " << e.what() << std::endl;
    }

    std::cout << "\n--- Testing Exception: Instantiation Too Low ---" << std::endl;
    try {
        Bureaucrat intern("Intern", 151); 
    } 
    catch (std::exception & e) {
        std::cerr << "Caught exception: " << e.what() << std::endl;
    }

    std::cout << "\n--- Testing Exception: Incrementing past 1 ---" << std::endl;
    try {
        Bureaucrat ceo("CEO", 1);
        std::cout << ceo << std::endl;
        ceo.incrementGrade(); // This should throw
    } 
    catch (std::exception & e) {
        std::cerr << "Caught exception: " << e.what() << std::endl;
    }

    std::cout << "\n--- Testing Exception: Decrementing past 150 ---" << std::endl;
    try {
        Bureaucrat temp("Temp", 150);
        std::cout << temp << std::endl;
        temp.decrementGrade(); // This should throw
    } 
    catch (std::exception & e) {
        std::cerr << "Caught exception: " << e.what() << std::endl;
    }

    return 0;
}