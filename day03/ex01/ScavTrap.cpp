#include "ScavTrap.hpp"

ScavTrap::ScavTrap(): ClapTrap() {
	name = "Unkown";
	hitPoints = 100;
	energyPoints = 50;
	attackDamage = 20;
	std::cout << "DEFAULT CONSTRUCTOR CALLED FROM SCAVTRAP (CHILD CLASS)\n\n";
}

ScavTrap::ScavTrap(std::string name): ClapTrap(name) {
	this->name = name;
	hitPoints = 100;
	energyPoints = 50;
	attackDamage = 20;
	std::cout << "constructor called from ScavTrap (CHILD CLASS)\n\n";
}

ScavTrap::ScavTrap(ScavTrap& obj): ClapTrap(obj) {
	*this = obj;
	std::cout << "COPY CONSTRUCTOR CALLED FROM SCAVTRAP (CHILD CLASS)\n\n";
}

ScavTrap& ScavTrap::operator=(ScavTrap& obj) {
	*this = obj;
	std::cout << "COPY ASSIGNEMENT OPERATOR CALLED FROM SCAVTRAP (CHILD CLASS)\n\n";
	return (*this);
}

void	ScavTrap::guardGate() {
	std::cout << "ScavTrap is now in Gate keeper mode\n\n";
}

void	ScavTrap::attack(const std::string& target) {
	if (this->energyPoints > 0 && this->hitPoints > 0)
	{
		this->energyPoints--;
		std::cout << "ScavTrap " << this->name << " attacks "
		<< target << ", causing " << this->attackDamage
		<< " points of damage!\n\n";
		return ;
	}
	std::cout << "the ClapTrap is already died\n\n";
}

ScavTrap::~ScavTrap() {
	std::cout << "Destructor from ScavTrap class (CHILD CLASS)\n\n";
}