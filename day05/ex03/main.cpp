#include "Intern.hpp"
#include "Bureaucrat.hpp"
#include "AForm.hpp"

int main() {
	try {
		Bureaucrat boss("Alice", 1);
		Intern intern;

		std::cout << "\n--- Creating Forms ---\n" << std::endl;

		AForm* shrub = intern.makeForm("shrubbery creation", "Garden");
		AForm* robot = intern.makeForm("robotomy request", "Bender");
		AForm* pardon = intern.makeForm("presidential pardon", "Bob");

		std::cout << "\n--- Signing & Executing Forms ---\n" << std::endl;

		if (shrub) {
			boss.signForm(*shrub);
			boss.executeForm(*shrub);
			delete shrub;
		}

		if (robot) {
			boss.signForm(*robot);
			boss.executeForm(*robot);
			delete robot;
		}

		if (pardon) {
			boss.signForm(*pardon);
			boss.executeForm(*pardon);
			delete pardon;
		}

	} catch (std::exception& e) {
		std::cerr << "Error: " << e.what() << std::endl;
	}

	return 0;
}
