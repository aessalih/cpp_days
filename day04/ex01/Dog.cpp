#include "Dog.hpp"

Dog::Dog() {
	brain = new Brain();
	this->type = "Dog";
	std::cout << "Default Constructor of Dog\n";
}

Dog::Dog(Dog& obj): Animal(obj) {
	this->brain = new Brain(*obj.brain);
	std::cout << "Copy Constructor of Dog\n";
}

Dog&	Dog::operator=(const Dog& obj) {
	if (this != &obj)
	{
		delete this->brain;
		this->brain = new Brain(*obj.brain);
	}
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
	delete brain;
}
