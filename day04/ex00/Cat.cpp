#include "Cat.hpp"

Cat::Cat() {
	this->type = "Cat";
	std::cout << "Default Constructor of Cat\n";
}

Cat::Cat(Cat& obj): Animal(obj) {
	this->type = obj.type;
	std::cout << "Copy Constructor of Cat\n";
}

Cat&	Cat::operator=(const Cat& obj) {
	if (this != &obj)
		this->type = obj.type;
	std::cout << "Copy assignement operator overload of Cat\n";
	return (*this);
}

void	Cat::makeSound() const {
	std::cout << "Cat make Sound\n";
}

std::string	Cat::getType() const {
	return (type);
}

Cat::~Cat() {
	std::cout << "Destructor of Cat\n";
}
