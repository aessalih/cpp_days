#include "Intern.hpp"

Intern::Intern() {}

Intern::Intern(const Intern& obj) {
	(void) obj;
}

Intern& Intern::operator=(const Intern& obj) {
	(void) obj;
	return (*this);
}

AForm*	Intern::makeForm(std::string s1, std::string s2) {
	std::string	forms[3] = {"robotomy request", "presidential pardon", 
						"shrubbery creation"};
	AForm* (Intern::*formCreators[3])(std::string) = {
		&Intern::makeRobotomy,
		&Intern::makePresidential,
		&Intern::makeShrubbery
	};
	for (int i = 0; i < 3; i++) {
		if (forms[i] == s1) {
			std::cout << "Intern creates " << s1 << std::endl;
			return ((this->*formCreators[i])(s2));
		}
	}
	std::cerr << "The Intern couldn't find the form " << s1 << std::endl;
	return (NULL);
}

AForm*	Intern::makeShrubbery(std::string str) {
	return (new ShrubberyCreationForm(str));
}

AForm*	Intern::makePresidential(std::string str) {
	return (new PresidentialPardonForm(str));
}

AForm*	Intern::makeRobotomy(std::string str) {
	return (new RobotomyRequestForm(str));
}

Intern::~Intern() {}