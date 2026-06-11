#ifndef INTERN_HPP
#define INTERN_HPP

#include "AForm.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"
#include <iostream>
#include <string>

class Intern
{
    private:
        AForm* makeShrubbery(std::string const & target) const;
        AForm* makeRobotomy(std::string const & target) const;
        AForm* makePardon(std::string const & target) const;

    public:
        Intern();
        Intern(Intern const & src);
        ~Intern();
        Intern & operator=(Intern const & rhs);

        AForm* makeForm(std::string const & formName, std::string const & target);
};

#endif