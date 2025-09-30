#include "ClapTrap.hpp"

ClapTrap::ClapTrap() {
	this->name = "Unknown";
	this->hitPoints = 10;
	this->energyPoints = 10;
	this->attackDamage = 0;
	std::cout << "DEFAULT Constructor called from ClapTrap\n\n";
}

ClapTrap::ClapTrap(std::string name) {
	this->name = name;
	this->hitPoints = 10;
	this->energyPoints = 10;
	this->attackDamage = 0;
	std::cout << "Constructor called\n\n";
}

ClapTrap::ClapTrap(ClapTrap& obj) {
	*this = obj;
	std::cout << "COPY CONSTRUCTOR CALLED\n\n";
}

ClapTrap&	ClapTrap::operator=(ClapTrap& obj) {
	*this = obj;
	std::cout << "COPY ASSIGNEMENT OPERATOR CALLED\n\n";
	return (*this);
}

void	ClapTrap::attack(const std::string& target) {
	if (this->energyPoints > 0 && this->hitPoints > 0)
	{
		this->energyPoints--;
		std::cout << "ClapTrap " << this->name << " attacks "
		<< target << ", causing " << this->attackDamage
		<< " points of damage!\n\n";
		return ;
	}
	std::cout << "the ClapTrap is already died\n\n";
}

void	ClapTrap::takeDamage(unsigned int amount) {
	if (this->hitPoints > 0 && this->energyPoints > 0)
	{
		if (amount >= hitPoints)
			hitPoints = 0;
		else
			this->hitPoints -= amount;
		std::cout << this->name << " loses " << amount
		<< " points of damage after an anonymous attack\n\n";
		return ;
	}
	std::cout << "the ClapTrap is already died\n\n";
}

void	ClapTrap::beRepaired(unsigned int amount) {
	if (this->energyPoints > 0 && this->hitPoints > 0)
	{
		this->energyPoints--;
		if (hitPoints + amount < hitPoints)
			hitPoints = 4294967295;
		else
			this->hitPoints += amount;
		std::cout << "ClapTrap repair " << amount << " points\n\n";
		return ;
	}
	std::cout << "the ClapTrap is already died\n\n";
}

ClapTrap::~ClapTrap() {
	std::cout << "Destructor called from CLAPTRAP (PARENT CLASS)\n\n";
}
