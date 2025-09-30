#include "Zombie.hpp"

void    Zombie::announce() {
    std::cout << name << ": BraiiiiiiinnnzzzZ...\n";
}

Zombie::Zombie(std::string name) {
    this->name = name;
}

Zombie::~Zombie() {
    std::cout << "adiòs " << name << "\n";
}
