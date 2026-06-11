#include "Form.hpp"
#include "Bureaucrat.hpp"

// Default constructor
Form::Form() : name("Default Form"), isSigned(false), signGrade(150), execGrade(150) {}

// Parameterized constructor
Form::Form(std::string const & name, int signGrade, int execGrade) 
    : name(name), isSigned(false), signGrade(signGrade), execGrade(execGrade) {
    if (signGrade < 1 || execGrade < 1)
        throw Form::GradeTooHighException();
    if (signGrade > 150 || execGrade > 150)
        throw Form::GradeTooLowException();
}

// Copy constructor
Form::Form(Form const & src) 
    : name(src.name), isSigned(src.isSigned), signGrade(src.signGrade), execGrade(src.execGrade) {}

// Destructor
Form::~Form() {}

// Copy assignment operator
Form & Form::operator=(Form const & rhs) {
    if (this != &rhs) {
        // We can only copy isSigned, because name, signGrade, and execGrade are const
        this->isSigned = rhs.isSigned;
    }
    return *this;
}

// Getters
std::string Form::getName() const {
    return this->name;
}

bool Form::getIsSigned() const {
    return this->isSigned;
}

int Form::getSignGrade() const {
    return this->signGrade;
}

int Form::getExecGrade() const {
    return this->execGrade;
}

// beSigned logic
void Form::beSigned(Bureaucrat const & bureaucrat) {
    if (bureaucrat.getGrade() > this->signGrade) {
        throw Form::GradeTooLowException();
    }
    this->isSigned = true;
}

// Exception what() overrides
const char* Form::GradeTooHighException::what() const throw() {
    return "Grade is too high!";
}

const char* Form::GradeTooLowException::what() const throw() {
    return "Grade is too low!";
}

// Insertion operator overload
std::ostream & operator<<(std::ostream & o, Form const & rhs) {
    o << "Form: " << rhs.getName() 
      << ", Status: " << (rhs.getIsSigned() ? "Signed" : "Not signed")
      << ", Grade required to sign: " << rhs.getSignGrade()
      << ", Grade required to execute: " << rhs.getExecGrade();
    return o;
}