#include "Character.hpp"

Character::Character() : name("UNKNOWN"){
	for (int i = 0; i < 4; i++)
		slot[i] = NULL;
}

Character::Character(std::string name) {
	this->name = name;
	for (int i = 0; i < 4; i++)
		slot[i] = NULL;
}

Character::Character(Character& obj) {
	for (int i = 0; i < 4; i++)
		this->slot[i] = (obj.slot[i]) ? obj.slot[i]->clone() : NULL;
}

Character& Character::operator=(Character& obj) {
	for (int i = 0; i < 4; i++)
		this->slot[i] = (obj.slot[i]) ? obj.slot[i]->clone() : NULL;
	return (*this);
}

std::string const& Character::getName() const {
	return (this->name);
}

void    Character::equip(AMateria* m) {
	if (!m)
		return ;
	for (int i = 0; i < 4; i++)
	{
		if (!slot[i])
		{
			slot[i] = m;
			break ;
		}
	}
}

void    Character::unequip(int idx) {
	if (idx >= 0 && idx < 4)
		slot[idx] = NULL;
}

void    Character::use(int idx, ICharacter& target) {
	if (idx >= 0 && idx < 4 && slot[idx])
	{
		if (slot[idx]->getType() != "cure" && slot[idx]->getType() != "ice")
			return ;
		slot[idx]->use(target);
	}
}

Character::~Character() {
	for (int i = 0; i < 4; i++)
	{
		if (slot[i])
			delete slot[i];
	}
}
