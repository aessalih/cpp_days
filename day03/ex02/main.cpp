#include "ScavTrap.hpp"
#include "FragTrap.hpp"

int main() {
	ScavTrap	a("azeddine");
	FragTrap	b("azed");
	a.attack("essalih");
	// a.takeDamage(5);
	std::cout << "a hit points now: " << a.getHitPoints() << "\n";
	std::cout << "b attack damage: " << b.getAttackDamage() << "\n";
	std::cout << "b energy points: " << b.getEnergyPoints() << "\n";
	std::cout << "b hit points: " << b.getHitPoints() << "\n";
	b.highFivesGuys();
	return (0);
}