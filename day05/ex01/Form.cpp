#include "Form.hpp"

Form::Form(): name("unkown"), gradeToSign(10), gradeToExecute(10) {
	this->sign = false;
}

Form::Form(std::string name, int gts, int gte): name(name), gradeToSign(gts), gradeToExecute(gte) {
    this->sign = false;
    if (gradeToSign < 1 || gradeToExecute < 1)
        throw GradeTooHighException();
    if (gradeToSign > 150 || gradeToExecute > 150)
        throw GradeTooLowException();
}

Form::Form(const Form& obj): name(obj.name), gradeToSign(obj.getGradeToSign()), gradeToExecute(getGradeToExecute()) {
	this->sign = obj.sign;
}

Form& Form::operator=(const Form& obj) {
	if (this != &obj)
		this->sign = obj.getSign();
	return (*this);
}

const std::string&	Form::getName() const {
    return (this->name);
}

const bool&	Form::getSign() const {
    return (this->sign);
}

const int&	Form::getGradeToSign() const {
    return (this->gradeToSign);
}

const int&	Form::getGradeToExecute() const {
    return (this->gradeToExecute);
}

void	Form::beSigned(const Bureaucrat& bur) {
    if (bur.getGrade() <= gradeToSign)
        this->sign = true;
    else
        throw GradeTooLowException();
}

const char* Form::GradeTooHighException::what() const throw() {
    return ("Form::GradeTooHighException");
}

const char* Form::GradeTooLowException::what() const throw() {
    return ("Form::GradeTooLowException");
}

Form::~Form() {}

std::ostream& operator<<(std::ostream& out, const Form& form) {
    out << "Name: ";
	out << form.getName();
    out << "\ngrade required to sign: ";
    out << form.getGradeToSign();
    out << "\ngrade required to execute: ";
    out << form.getGradeToExecute();
    out << "\nstatus: ";
    out << form.getSign();
	return (out);
}
