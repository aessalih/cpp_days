#include "DiamondTrap.hpp"

DiamondTrap::DiamondTrap(): ScavTrap::ScavTrap("Uknown"), FragTrap::FragTrap("Unkown") {
	std::cout << "Default Constructor called from DiamondTrap (CHILD CLASS)\n";
}

DiamondTrap::DiamondTrap(std::string name): ScavTrap::ScavTrap(name), FragTrap::FragTrap(name) {
	this->name = name;
	ClapTrap::name = name + "_clap_name";
	energyPoints = ScavTrap::energyPoints;
	std::cout << "Constructor called from DiamondTrap (CHILD CLASS)\n";
}

DiamondTrap::DiamondTrap(DiamondTrap& obj): ClapTrap::ClapTrap(obj), ScavTrap::ScavTrap(obj), FragTrap::FragTrap(obj) {
	*this = obj;
	std::cout << "Copy Constructor of Diamond class (CHILD CLASS)\n";
}

DiamondTrap&	DiamondTrap::operator=(DiamondTrap& obj) {
	*this = obj;
	return (*this);
}

void	DiamondTrap::whoAmI() {
	std::cout << "My name is: " << this->name << " | My ClapTrap name is : "
	<< getName()  << "\n";
}

DiamondTrap::~DiamondTrap() {
	std::cout << "Destructor called from DiamondTrap (CHILD CLASS)\n";
}
