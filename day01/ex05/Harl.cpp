#include "Harl.hpp"

void	Harl::debug(void) {
	std::cout << "From debug level\n";
}

void	Harl::info(void) {
	std::cout << "From info level\n";
}

void	Harl::warning(void) {
	std::cout << "From warning level.";
}

void	Harl::error(void) {
	std::cout << "From error level.\n";
}

void	Harl::complain(std::string level) {
	void	(Harl::*functionPtr[4])(void) = {&Harl::debug, &Harl::info, &Harl::warning, &Harl::error};
	std::string	levels[4] = {"debug", "info", "warning", "error"};

	for (int i = 0; i < 4; i++) {
		if (levels[i] == level) {
			(this->*functionPtr[i])();
		}
	}
}
