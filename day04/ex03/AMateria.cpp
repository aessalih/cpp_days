#include "AMateria.hpp"

AMateria::AMateria() {
    this->type = "Unkown";
}

AMateria::AMateria(std::string const & type) {
    this->type = type;
}

AMateria::AMateria(AMateria& obj) {
    this->type = obj.type;
}

AMateria& AMateria::operator=(AMateria& obj) {
    if (this != &obj)
        this->type = obj.type;
    return (*this);
}

std::string const & AMateria::getType() const {
    return (type);
}

void AMateria::use(ICharacter& target) {
    (void) target;
    return ;
}

AMateria::~AMateria() {

}