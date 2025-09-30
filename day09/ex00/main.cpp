#include "BitcoinExchange.hpp"

int	validFile(std::string fileName) {
	std::ifstream file(fileName.c_str());
	if (file.is_open()) {
		file.close();
		return (1);
	}
	file.close();
	return (0);
}

int main(int ac, char **av) {
	if (ac == 1) {
		std::cerr << "Error: could not open file." << std::endl;
		return (1);
	}
	if (ac > 2) {
		std::cerr << "Error: enter one file name." << std::endl;
		return (1);
	}

	std::string fileName = av[1];
	std::string	dataFile = "data.csv";

	if (!validFile(fileName) || !validFile(dataFile)) {
		std::cerr << "Error: could not open file." << std::endl;
		return (1);
	}

	BitcoinExchange	btc(fileName, dataFile);
	return (0);
}