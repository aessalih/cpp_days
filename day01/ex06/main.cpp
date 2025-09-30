#include "Harl.hpp"

std::string	parse_input(int ac, char **av) {
	std::string	input;	

	if (ac != 2)
		return ("none");
	input = av[1];
	if (ac == 2) {
		if (input == "DEBUG")
			return ("debug");
		if (input == "INFO")
			return ("info");
		if (input == "WARNING")
			return ("warning");
		if (input == "ERROR")
			return ("error");
	}
	return ("none");
}

int main(int ac, char **av) {
	std::string	level;
	Harl		test;

	level = parse_input(ac, av);
	test.complain(level);
	return (0);
}
