#include "FragTrap.hpp"

FragTrap::FragTrap(): ClapTrap() {
	hitPoints = 100;
	// energyPoints = 100;
	if (energyPoints != 50)
		energyPoints = 100;
	attackDamage = 30;
	std::cout << "DEFAULT CONSTRUCTOR CALLED FROM FRAGTRAP (CHILD CLASS)\n\n";
}

FragTrap::FragTrap(std::string name) : ClapTrap(name) {
	hitPoints = 100;
	if (energyPoints != 50)
		energyPoints = 100;
	attackDamage = 30;
	std::cout << "Constructor called from FragTrap (CHILD CLASS)\n\n";
}

FragTrap::FragTrap(FragTrap& obj): ClapTrap(obj) {
	*this = obj;
	std::cout << "COPY CONSTRUCTOR CALLED FROM FRAGTRAP (CHILD CLASS)\n\n";
}

FragTrap& FragTrap::operator=(FragTrap& obj) {
	*this = obj;
	std::cout << "COPY ASSIGNEMENT OPERATOR CALLED FROM FRAGTRAP (CHILD CLASS)\n\n";
	return (*this);
}

void	FragTrap::highFivesGuys() {
	std::cout << "FragTrap " << getName() << ": high five, let's go\n\n"; 
}

FragTrap::~FragTrap() {
	std::cout << "Destructor called from FragTrap (CHILD CLASS)\n\n";
}
