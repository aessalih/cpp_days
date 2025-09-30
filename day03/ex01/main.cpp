#include "ScavTrap.hpp"

int main() {
	ScavTrap	a("azeddine");
	a.attack("essalih");
	a.takeDamage(5);
	std::cout << "hit points now: " << a.getHitPoints() << "\n";
	return (0);
}