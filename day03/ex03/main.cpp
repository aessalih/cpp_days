#include "ScavTrap.hpp"
#include "FragTrap.hpp"
#include "DiamondTrap.hpp"

int main() {
	// ScavTrap	a("azeddine");
	// FragTrap	b("azed");
	// std::cout << "\n========================" << "\n";
	DiamondTrap	c("MAHMOUD");
	// std::cout << "\n========================" << "\n";
	// a.attack("essalih");
	// c.attack("ys");
	// a.takeDamage(5);
	// std::cout << "a hit points now: " << a.getHitPoints() << "\n\n";
	// std::cout << "b attack damage: " << b.getAttackDamage() << "\n\n";
	// std::cout << "b energy points: " << b.getEnergyPoints() << "\n\n";
	// std::cout << "b hit points: " << b.getHitPoints() << "\n\n";
	// std::cout << "MAHMOUD hit points now: " << c.getHitPoints() << "\n";
	// std::cout << "MAHMOUD attack damage: " << c.getAttackDamage() << "\n\n";
	// std::cout << "MAHMOUD energy points: " << c.getEnergyPoints() << "\n\n";
	// std::cout << "MAHMOUD hit points: " << c.getHitPoints() << "\n\n";
	// std::cout << "MAHMOUD hit points: " << c.getName() << "\n\n";
	c.whoAmI();
	// b.highFivesGuys();
	std::cout << "a hit points now: " << c.getHitPoints() << "\n\n";// 100
	std::cout << "b attack damage: " << c.getAttackDamage() << "\n\n"; // 30
	std::cout << "MAHMOUD energy points: " << c.getEnergyPoints() << "\n\n"; // 50
	return (0);
}