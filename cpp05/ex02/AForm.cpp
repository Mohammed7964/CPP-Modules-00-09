#include "AForm.hpp"
#include "Bureaucrat.hpp"

AForm::AForm() : name("Default AForm"), isSigned(false), signGrade(150), execGrade(150) {}

AForm::AForm(std::string const & name, int signGrade, int execGrade) 
    : name(name), isSigned(false), signGrade(signGrade), execGrade(execGrade) {
    if (signGrade < 1 || execGrade < 1)
        throw AForm::GradeTooHighException();
    if (signGrade > 150 || execGrade > 150)
        throw AForm::GradeTooLowException();
}

AForm::AForm(AForm const & src) 
    : name(src.name), isSigned(src.isSigned), signGrade(src.signGrade), execGrade(src.execGrade) {}

AForm::~AForm() {}

AForm & AForm::operator=(AForm const & rhs) {
    if (this != &rhs) {
        this->isSigned = rhs.isSigned;
    }
    return *this;
}

std::string AForm::getName() const { return this->name; }
bool AForm::getIsSigned() const { return this->isSigned; }
int AForm::getSignGrade() const { return this->signGrade; }
int AForm::getExecGrade() const { return this->execGrade; }

void AForm::beSigned(Bureaucrat const & bureaucrat) {
    if (bureaucrat.getGrade() > this->signGrade)
        throw AForm::GradeTooLowException();
    this->isSigned = true;
}

void AForm::execute(Bureaucrat const & executor) const {
    if (!this->isSigned)
        throw AForm::NotSignedException();
    if (executor.getGrade() > this->execGrade)
        throw AForm::GradeTooLowException();
    
    // If checks pass, execute the concrete form's specific action
    this->executeAction();
}

const char* AForm::GradeTooHighException::what() const throw() { return "Grade is too high!"; }
const char* AForm::GradeTooLowException::what() const throw() { return "Grade is too low!"; }
const char* AForm::NotSignedException::what() const throw() { return "Form is not signed!"; }

std::ostream & operator<<(std::ostream & o, AForm const & rhs) {
    o << "Form: " << rhs.getName() 
      << ", Status: " << (rhs.getIsSigned() ? "Signed" : "Not signed")
      << ", Sign Grade: " << rhs.getSignGrade()
      << ", Exec Grade: " << rhs.getExecGrade();
    return o;
}