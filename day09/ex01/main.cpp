#include "RPN.hpp"

bool	validInput(std::string& input) {
	size_t	size = input.size();

	for (size_t i = 0; i < size; i++) {
		if (i % 2 == 0 && (input[i] < '0' || input[i] > '9') && (input[i] != '+' && input[i] != '-' && input[i] != '*' && input[i] != '/')) {
			return false;
		}
		if (i % 2 == 1 && input[i] != ' ' && input[i] != '\t') {
			return false;
		}
	}
	return true;
}

int main(int ac, char **av) {
	std::string	input;

	if (ac != 2) {
		std::cerr << "Error: enter two arguments\n";
		return 1;
	}
	input = av[1];
	if (!validInput(input)) {
		std::cerr << "Error: invalid input\n";
		return 1;
	}

	RPN	op(input);

	return 0;
}