#include "Bureaucrat.hpp"

// Default constructor
Bureaucrat::Bureaucrat() : name("Default"), grade(150) {}

// Parameterized constructor
Bureaucrat::Bureaucrat(std::string const & name, int grade) : name(name) {
    if (grade < 1)
        throw Bureaucrat::GradeTooHighException();
    if (grade > 150)
        throw Bureaucrat::GradeTooLowException();
    this->grade = grade;
}

// Copy constructor
Bureaucrat::Bureaucrat(Bureaucrat const & src) : name(src.name), grade(src.grade) {}

// Destructor
Bureaucrat::~Bureaucrat() {}

// Copy assignment operator
Bureaucrat & Bureaucrat::operator=(Bureaucrat const & rhs) {
    if (this != &rhs) {
        // We cannot assign to 'name' because it is declared as const
        this->grade = rhs.grade;
    }
    return *this;
}

// Getters
std::string Bureaucrat::getName() const {
    return this->name;
}

int Bureaucrat::getGrade() const {
    return this->grade;
}

// Grade manipulations
void Bureaucrat::incrementGrade() {
    if (this->grade <= 1)
        throw Bureaucrat::GradeTooHighException();
    this->grade--; // 1 is highest, so decrementing the number increments the grade
}

void Bureaucrat::decrementGrade() {
    if (this->grade >= 150)
        throw Bureaucrat::GradeTooLowException();
    this->grade++; // 150 is lowest, so incrementing the number decrements the grade
}

// Exception what() overrides
const char* Bureaucrat::GradeTooHighException::what() const throw() {
    return "Grade is too high! Highest possible grade is 1.";
}

const char* Bureaucrat::GradeTooLowException::what() const throw() {
    return "Grade is too low! Lowest possible grade is 150.";
}

// Insertion operator overload
std::ostream & operator<<(std::ostream & o, Bureaucrat const & rhs) {
    o << rhs.getName() << ", bureaucrat grade " << rhs.getGrade() << ".";
    return o;
}