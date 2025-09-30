#include "PresidentialPardonForm.hpp"

PresidentialPardonForm::PresidentialPardonForm(std::string name): AForm(name, 25, 5) {

}

PresidentialPardonForm::PresidentialPardonForm(const PresidentialPardonForm& obj): AForm(obj) {

}

PresidentialPardonForm& PresidentialPardonForm::operator=(const PresidentialPardonForm& obj) {
	if (this != &obj)
		setSign(obj.getSign());
	return (*this);
}

void	PresidentialPardonForm::execute(Bureaucrat const & executor) const {
	if (getSign() == false)
		throw std::runtime_error("the form must be signed (PresidentialPardonForm)");
	if (executor.getGrade() > getGradeToExecute())
		throw std::runtime_error("You don't have enough grade to execute");
	std::cout << executor.getName() << " has been pardoned by Zaphod Beeblebrox.\n";
}

PresidentialPardonForm::~PresidentialPardonForm() {}