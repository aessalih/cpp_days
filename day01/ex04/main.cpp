#include <iostream>
#include <fstream>
#include "Change.hpp"

int	parse_input(int ac, char **av) {
	std::fstream	readFrom;

	if (ac != 4)
	{
		std::cout << "PLEASE ENTER 3 ARGUMENTS\n";
		return (0);
	}
	readFrom.open(av[1]);
	if (!readFrom.is_open())
	{
		std::cout << "PLEASE ENTER A VALID FILE\n";
		return (0);
	}
	readFrom.close();
	return (1);
}

int main(int ac, char **av) {
	if (!parse_input(ac, av))
		return (1);
	Change file;
	file.printToFile(av[1], av[2], av[3]);
	return (0);
}
