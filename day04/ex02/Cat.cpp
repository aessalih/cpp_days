#include "Cat.hpp"

Cat::Cat() {
	brain = new Brain();
	this->type = "Cat";
	std::cout << "Default Constructor of Cat\n";
}

Cat::Cat(Cat& obj): Animal(obj) {
	this->brain = new Brain(*obj.brain);
	std::cout << "Copy Constructor of Cat\n";
}

Cat&	Cat::operator=(const Cat& obj) {
	if (this != &obj)
	{
		delete this->brain;
		this->brain = new Brain(*obj.brain);
	}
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
	delete brain;
}
