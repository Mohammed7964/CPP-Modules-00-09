#include "ShrubberyCreationForm.hpp"

ShrubberyCreationForm::ShrubberyCreationForm() : AForm("ShrubberyCreationForm", 145, 137), target("default") {}

ShrubberyCreationForm::ShrubberyCreationForm(std::string const & target) : AForm("ShrubberyCreationForm", 145, 137), target(target) {}

ShrubberyCreationForm::ShrubberyCreationForm(ShrubberyCreationForm const & src) : AForm(src), target(src.target) {}

ShrubberyCreationForm::~ShrubberyCreationForm() {}

ShrubberyCreationForm & ShrubberyCreationForm::operator=(ShrubberyCreationForm const & rhs) {
    if (this != &rhs) {
        AForm::operator=(rhs);
        this->target = rhs.target;
    }
    return *this;
}

void ShrubberyCreationForm::executeAction() const {
    std::ofstream file((this->target + "_shrubbery").c_str());
    if (file.is_open()) {
        file << "               ,@@@@@@@,\n"
             << "       ,,,.   ,@@@@@@/@@,  .oo8888o.\n"
             << "    ,&%%&%&&%,@@@@@/@@@@@@,8888\\88/8o\n"
             << "   ,%&\\%&&%&&%,@@@\\@@@/@@@88\\88888/88'\n"
             << "   %&&%&%&/%&&%@@\\@@/ /@@@88888\\88888'\n"
             << "   %&&%/ %&%%&&@@\\ V /@@' `88\\8 `/88'\n"
             << "   `&%\\ ` /%&'    |.|        \\ '|8'\n"
             << "       |o|        | |         | |\n"
             << "       |.|        | |         | |\n"
             << "    \\\\/ ._\\//_/__/  ,\\_//__\\\\/.  \\_//__/_\n";
        file.close();
    }
}