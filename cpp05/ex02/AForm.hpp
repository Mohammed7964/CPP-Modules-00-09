#ifndef AFORM_HPP
#define AFORM_HPP

#include <iostream>
#include <string>
#include <exception>

class Bureaucrat; // Forward declaration

class AForm
{
    private:
        std::string const name;
        bool isSigned;
        int const signGrade;
        int const execGrade;

    protected:
        // Pure virtual function makes AForm an abstract class
        virtual void executeAction() const = 0;

    public:
        // Orthodox Canonical Form
        AForm();
        AForm(std::string const & name, int signGrade, int execGrade);
        AForm(AForm const & src);
        virtual ~AForm();
        AForm & operator=(AForm const & rhs);

        // Getters
        std::string getName() const;
        bool getIsSigned() const;
        int getSignGrade() const;
        int getExecGrade() const;

        // Methods
        void beSigned(Bureaucrat const & bureaucrat);
        
        // The Template Method for execution
        void execute(Bureaucrat const & executor) const;

        // Exceptions
        class GradeTooHighException : public std::exception {
            public:
                virtual const char* what() const throw();
        };

        class GradeTooLowException : public std::exception {
            public:
                virtual const char* what() const throw();
        };

        class NotSignedException : public std::exception {
            public:
                virtual const char* what() const throw();
        };
};

std::ostream & operator<<(std::ostream & o, AForm const & rhs);

#endif