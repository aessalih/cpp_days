#include "Bureaucrat.hpp"
#include "AForm.hpp"
#include "PresidentialPardonForm.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"

int	main() {
	try {
		Bureaucrat test("test", 1);
		RobotomyRequestForm		form2("1337");
		ShrubberyCreationForm		form3("1337");
		PresidentialPardonForm		form1("1337");

		form2.beSigned(test);
		test.executeForm(form2);
		form3.beSigned(test);
		test.executeForm(form3);
		form1.beSigned(test);
		test.executeForm(form1);
	}
	catch (std::exception& e) {
		std::cerr << e.what() << std::endl;
	}
	return (0);
}
