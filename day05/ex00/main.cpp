#include "Bureaucrat.hpp"

int	main() {
	try {
		Bureaucrat test("azeddine", 1);

		for (int i = 0; i < 150; i++)
			test--;
		std::cout << test << std::endl;
	}
	catch (std::exception& e) {
		std::cerr << e.what() << std::endl;
	}
	return (0);
}
