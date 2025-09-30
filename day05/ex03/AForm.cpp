#include "AForm.hpp"

AForm::AForm(): name("unkown"), gradeToSign(10), gradeToExecute(10) {
	this->sign = false;
}

AForm::AForm(std::string name, int gts, int gte): name(name), gradeToSign(gts), gradeToExecute(gte) {
    this->sign = false;
    if (gradeToSign < 1 || gradeToExecute < 1)
        throw GradeTooHighException();
    if (gradeToSign > 150 || gradeToExecute > 150)
        throw GradeTooLowException();
}

AForm::AForm(const AForm& obj): name(obj.name), gradeToSign(obj.getGradeToSign()), gradeToExecute(getGradeToExecute()) {
	this->sign = obj.sign;
}

AForm& AForm::operator=(const AForm& obj) {
	if (this != &obj)
		this->sign = obj.getSign();
	return (*this);
}

const std::string&	AForm::getName() const {
    return (this->name);
}

const bool&	AForm::getSign() const {
    return (this->sign);
}

const int&	AForm::getGradeToSign() const {
    return (this->gradeToSign);
}

const int&	AForm::getGradeToExecute() const {
    return (this->gradeToExecute);
}

void		AForm::setSign(const bool& sign) {
    this->sign = sign;
}

void	AForm::beSigned(const Bureaucrat& bur) {
    if (bur.getGrade() <= gradeToSign)
        this->sign = true;
    else
        throw GradeTooLowException();
}

const char* AForm::GradeTooHighException::what() const throw() {
    return ("AForm::GradeTooHighException");
}

const char* AForm::GradeTooLowException::what() const throw() {
    return ("AForm::GradeTooLowException");
}

AForm::~AForm() {}

std::ostream& operator<<(std::ostream& out, const AForm& form) {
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
