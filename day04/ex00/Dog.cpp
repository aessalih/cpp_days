#include "Dog.hpp"

Dog::Dog() {
	this->type = "Dog";
	std::cout << "Default Constructor of Dog\n";
}

Dog::Dog(Dog& obj): Animal(obj) {
	this->type = obj.type;
	std::cout << "Copy Constructor of Dog\n";
}

Dog&	Dog::operator=(const Dog& obj) {
	if (this != &obj)
		this->type = obj.type;
	std::cout << "Copy assignement operator overload of Dog\n";
	return (*this);
}

void	Dog::makeSound() const {
	std::cout << "Dog make Sound\n";
}

std::string	Dog::getType() const {
	return (type);
}

Dog::~Dog() {
	std::cout << "Destructor of Dog\n";
}
