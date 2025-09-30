#include "WrongAnimal.hpp"

WrongAnimal::WrongAnimal() {
	this->type = "Unknown";
	std::cout << "Default Constructor of WrongAnimal\n";
}

WrongAnimal::WrongAnimal(WrongAnimal& obj) {
	this->type = obj.type;
	std::cout << "Copy Constructor of WrongAnimal\n";
}

WrongAnimal&	WrongAnimal::operator=(const WrongAnimal& obj) {
	if (this != &obj)
		this->type = obj.type;
	std::cout << "Copy assignement operator overload of WrongAnimal\n";
	return (*this);
}

void	WrongAnimal::makeSound() const {
	std::cout << "WrongAnimal make Sound\n";
}

std::string	WrongAnimal::getType() const {
	return (type);
}

WrongAnimal::~WrongAnimal() {
	std::cout << "Destructor of WrongAnimal\n";
}
