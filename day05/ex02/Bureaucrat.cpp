#include "Bureaucrat.hpp"

Bureaucrat::Bureaucrat(): name("unkown") {
	this->grade = 10;
}

Bureaucrat::Bureaucrat(std::string name, int grade): name(name) {
	if (grade < 1)
		throw GradeTooHighException();
	if (grade > 150)
		throw GradeTooLowException();
	this->grade = grade;
}

Bureaucrat::Bureaucrat(const Bureaucrat& obj): name(obj.name) {
	this->grade = obj.grade;
}

Bureaucrat& Bureaucrat::operator=(const Bureaucrat& obj) {
	if (this != &obj)
		this->grade = grade;
	return (*this);
}

const std::string& Bureaucrat::getName() const {
	return (this->name);
}

int	Bureaucrat::getGrade() const {
	return (this->grade);
}

Bureaucrat& Bureaucrat::operator++() {
	if (this->grade - 1 < 1)
		throw GradeTooHighException();
	this->grade -= 1;
	return (*this);
}

Bureaucrat& Bureaucrat::operator--() {
	if (this->grade + 1 > 150)
		throw GradeTooLowException();
	this->grade += 1;
	return (*this);
}

Bureaucrat Bureaucrat::operator++(int) {
	Bureaucrat	temp = *this;
	++(*this);
	return (temp);
}

Bureaucrat Bureaucrat::operator--(int) {
	Bureaucrat	temp = *this;
	--(*this);
	return (temp);
}

void	Bureaucrat::signForm(AForm& form) {
	try {
		form.beSigned(*this);
		std::cout << this->getName() << " signed " << form.getName() << std::endl;
	} catch(std::exception& e) {
		std::cerr << getName() << " couldn't sign " << form.getName() << " because " << e.what() << std::endl;
	}
}

void	Bureaucrat::executeForm(AForm const& form) {
	try {
		form.execute(*this);
		std::cout << this->getName() << " executed " << form.getName() << std::endl;
	} catch (std::exception& e) {
		std::cerr << getName() << " couldn't execute " << form.getName() << " because " << e.what() << std::endl;
	}
}

const char* Bureaucrat::GradeTooHighException::what() const throw() {
    return ("Bureaucrat::GradeTooHighException");
}

const char* Bureaucrat::GradeTooLowException::what() const throw() {
    return ("Bureaucrat::GradeTooLowException");
}

Bureaucrat::~Bureaucrat() {}

std::ostream& operator<<(std::ostream& out, const Bureaucrat& brcrat) {
	out << brcrat.getName() + ", bureaucrat grade ";
	out << brcrat.getGrade();
	out << ".";
	return (out);
}
