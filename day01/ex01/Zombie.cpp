#include "Zombie.hpp"

void    Zombie::announce() {
    std::cout << name << ": BraiiiiiiinnnzzzZ...\n";
}

void    Zombie::setZombieName(std::string name) {
    this->name = name;
}
