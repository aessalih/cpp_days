#include "WrongCat.hpp"

WrongCat::WrongCat() {
	this->type = "WrongCat";
	std::cout << "Default Constructor of WrongCat\n";
}

WrongCat::WrongCat(WrongCat& obj): WrongAnimal(obj) {
	this->type = obj.type;
	std::cout << "Copy Constructor of WrongCat\n";
}

WrongCat&	WrongCat::operator=(const WrongCat& obj) {
	if (this != &obj)
		this->type = obj.type;
	std::cout << "Copy assignement operator overload of WrongCat\n";
	return (*this);
}

void	WrongCat::makeSound() const {
	std::cout << "WrongCat make Sound\n";
}

std::string	WrongCat::getType() const {
	return (type);
}

WrongCat::~WrongCat() {
	std::cout << "Destructor of WrongCat\n";
}
