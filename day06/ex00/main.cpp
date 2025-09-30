#include "ScalarConverter.hpp"

int main(int ac, char **av) {
	if (ac != 2) {
		std::cerr << "ENTER ONE ARGUMENT\n";
		return (2);
	}
	std::string a = av[1];

	ScalarConverter::convert(a);
	return (0);
}