#ifndef FORM_HPP
#define FORM_HPP

#include <iostream>
#include <string>
#include <exception>

class Bureaucrat; // Forward declaration

class Form
{
    private:
        std::string const name;
        bool isSigned;
        int const signGrade;
        int const execGrade;

    public:
        // Orthodox Canonical Form
        Form();
        Form(std::string const & name, int signGrade, int execGrade);
        Form(Form const & src);
        ~Form();
        Form & operator=(Form const & rhs);

        // Getters
        std::string getName() const;
        bool getIsSigned() const;
        int getSignGrade() const;
        int getExecGrade() const;

        // Methods
        void beSigned(Bureaucrat const & bureaucrat);

        // Exceptions
        class GradeTooHighException : public std::exception {
            public:
                virtual const char* what() const throw();
        };

        class GradeTooLowException : public std::exception {
            public:
                virtual const char* what() const throw();
        };
};

// Overload of the insertion operator
std::ostream & operator<<(std::ostream & o, Form const & rhs);

#endif