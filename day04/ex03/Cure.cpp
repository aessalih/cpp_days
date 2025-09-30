#include "Cure.hpp"

Cure::Cure(): AMateria("cure") {
    this->type = "cure";
}

Cure::Cure(Cure& obj): AMateria(obj) {
    this->type = obj.type;
}

Cure& Cure::operator=(Cure& obj) {
    if (this != &obj)
        this->type = obj.type;
    return (*this);
}

AMateria*   Cure::clone() const {
    return (new Cure());
}

void    Cure::use(ICharacter& target) {
    std::cout << "* heals "+ target.getName() + "'s wounds *\n";
}

Cure::~Cure() {

}