#include "Zombie.hpp"

int main() {
    Zombie  *zombie = newZombie("azeddine");
    randomChump("essalih");

    zombie->announce();
    delete zombie;
    return (0);
}
