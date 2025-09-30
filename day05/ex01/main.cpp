#include "Bureaucrat.hpp"
#include "Form.hpp"

int	main() {
	try {
		Bureaucrat test("azeddine", 10);
		Form		form("1337", 10, 130);

		std::cout << test << std::endl;
		std::cout << form << std::endl;

		// for (int i = 0; i < 149; i++)
		// 	test--;
		test.signForm(form);
	}
	catch (std::exception& e) {
		std::cerr << e.what() << std::endl;
	}
	return (0);
}
