#include "Intern.hpp"

Intern::Intern() {}

Intern::Intern(Intern const & src) {
    *this = src;
}

Intern::~Intern() {}

Intern & Intern::operator=(Intern const & rhs) {
    (void)rhs;
    return *this;
}

AForm* Intern::makeShrubbery(std::string const & target) const {
    return new ShrubberyCreationForm(target);
}

AForm* Intern::makeRobotomy(std::string const & target) const {
    return new RobotomyRequestForm(target);
}

AForm* Intern::makePardon(std::string const & target) const {
    return new PresidentialPardonForm(target);
}

AForm* Intern::makeForm(std::string const & formName, std::string const & target) {
    
    std::string formNames[3] = {
        "shrubbery creation", 
        "robotomy request", 
        "presidential pardon"
    };
    
    AForm* (Intern::*formMakers[3])(std::string const & target) const = {
        &Intern::makeShrubbery,
        &Intern::makeRobotomy,
        &Intern::makePardon
    };

    for (int i = 0; i < 3; i++) {
        if (formName == formNames[i]) {
            std::cout << "Intern creates " << formName << std::endl;
            return (this->*formMakers[i])(target);
        }
    }

    std::cerr << "Intern failed to create form. Reason: '" << formName << "' is not a valid form name." << std::endl;
    return NULL;
}