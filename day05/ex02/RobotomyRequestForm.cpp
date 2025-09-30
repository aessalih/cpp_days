#include "RobotomyRequestForm.hpp"

RobotomyRequestForm::RobotomyRequestForm(std::string name): AForm(name, 72, 45) {

}

RobotomyRequestForm::RobotomyRequestForm(const RobotomyRequestForm& obj): AForm(obj) {

}

RobotomyRequestForm& RobotomyRequestForm::operator=(const RobotomyRequestForm& obj) {
	if (this != &obj)
		setSign(obj.getSign());
	return (*this);
}

void	RobotomyRequestForm::execute(Bureaucrat const & executor) const {
	if (getSign() == false)
        throw std::runtime_error("the form must be signed (RobotomyRequestForm)");
	if (executor.getGrade() > getGradeToExecute())
		throw std::runtime_error("You don't have enough grade to execute");
    std::cout << "* drilling noises *" << std::endl;
	std::srand(std::time(NULL));
	if (std::rand() % 2 == 1)
		std::cout << executor.getName() << " has been robotomized successfully!" << std::endl;
	else
		std::cout << "The robotomy failed on " << executor.getName() << std::endl;
}

RobotomyRequestForm::~RobotomyRequestForm() {}