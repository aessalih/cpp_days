#include "Harl.hpp"

void	Harl::debug(void) {
    std::cout << "[ DEBUG ]\n";
	std::cout << "From debug level\n\n";
}

void	Harl::info(void) {
    std::cout << "[ INFO ]\n";
	std::cout << "From info level\n\n";
}

void	Harl::warning(void) {
    std::cout << "[ WARNING ]\n";
	std::cout << "From warning level.\n\n";
}

void	Harl::error(void) {
    std::cout << "[ ERROR ]\n";
	std::cout << "From error level.\n\n";
}

void	Harl::complain(std::string level) {
    void (Harl::*functionPtr[4])() = {&Harl::debug, &Harl::info, &Harl::warning, &Harl::error};
    std::string levels[4] = {"debug", "info", "warning", "error"};
    int         n = 4;

    for (int i = 0; i < 4; i++) {
        if (levels[i] == level) {
            n = i;
            break;
        }
    }
    switch (n) {
        case 0:
            (this->*functionPtr[0])();
            // fall through
        case 1:
            (this->*functionPtr[1])();
            // fall through
        case 2:
            (this->*functionPtr[2])();
            // fall through
        case 3:
            (this->*functionPtr[3])();
            break;
        default:
            std::cout << "[ Probably complaining about insignificant problems ]\n";
    }
}
