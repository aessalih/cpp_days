#include "Ice.hpp"

Ice::Ice(): AMateria("ice") {
    this->type = "ice";
}

Ice::Ice(Ice& obj): AMateria(obj) {
    this->type = obj.type;
}

Ice& Ice::operator=(Ice& obj) {
    if (this != &obj)
        this->type = obj.type;
    return (*this);
}

AMateria*   Ice::clone() const {
    return (new Ice());
}

void    Ice::use(ICharacter& target) {
    std::cout << "* shoots an ice bolt at " + target.getName() + " *\n";
}

Ice::~Ice() {
    
}