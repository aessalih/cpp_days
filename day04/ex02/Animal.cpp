#include "Animal.hpp"

Animal::Animal() {
	this->type = "Unknown";
	std::cout << "Default Constructor of Animal\n";
}

Animal::Animal(Animal& obj) {
	this->type = obj.getType();
	std::cout << "Copy Constructor of Animal\n";
}

Animal&	Animal::operator=(const Animal& obj) {
	if (this != &obj)
		this->type = obj.getType();
	std::cout << "Copy assignement operator overload of Animal\n";
	return (*this);
}

void	Animal::makeSound() const {
	std::cout << "cats don't bark\n";
}

std::string	Animal::getType() const {
	return (type);
}

Animal::~Animal() {
	std::cout << "Destructor of Animal\n";
}
