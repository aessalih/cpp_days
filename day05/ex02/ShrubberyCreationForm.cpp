#include "ShrubberyCreationForm.hpp"

ShrubberyCreationForm::ShrubberyCreationForm(std::string name): AForm(name, 145, 137) {

}

ShrubberyCreationForm::ShrubberyCreationForm(const ShrubberyCreationForm& obj): AForm(obj) {

}

ShrubberyCreationForm& ShrubberyCreationForm::operator=(const ShrubberyCreationForm& obj) {
	if (this != &obj)
		setSign(obj.getSign());
	return (*this);
}

void	ShrubberyCreationForm::execute(Bureaucrat const & executor) const {
	std::string		name = executor.getName() + "_shrubbery";
	std::ofstream	file(name.c_str());

	if (!file.is_open()) {
		throw	std::runtime_error("fails to open the file");
	}
	if (getSign() == false) {
		file.close();
		throw std::runtime_error("the form must be signed (ShrubberyCreationForm)");
	}
	if (executor.getGrade() > getGradeToExecute()) {
		file.close();
		throw std::runtime_error("You don't have enough grade to execute");
	}
	file << "       /\\\n"
	"      /  \\\n"
	"     /++++\\\n"
	"    /  ()  \\\n"
	"    /      \\\n"
	"   /~`~`~`~`\\\n"
	"  /  ()  ()  \\\n"
	" /__*__*__*___\\\n"
	"      ||\n"
	"      ||\n"
	"      ||\n"
	"    \\====/\n"
	"     \\__/\n";
	file.close();
}

ShrubberyCreationForm::~ShrubberyCreationForm() {}
