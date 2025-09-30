#include "MateriaSource.hpp"

MateriaSource::MateriaSource() {
	for (int i = 0; i < 4; i++)
		memory[i] = NULL;
}

MateriaSource::MateriaSource(MateriaSource& obj) {
	for (int i = 0; i < 4; i++)
		this->memory[i] = obj.memory[i]? obj.memory[i]->clone() : NULL;
}

MateriaSource&	MateriaSource::operator=(MateriaSource& obj) {
	if (this != &obj) {
		for (int i = 0; i < 4; i++)
			delete memory[i];
		for (int i = 0; i < 4; i++)
		{
			this->memory[i] = obj.memory[i] ? obj.memory[i]->clone(): NULL;
		}
	}
	return (*this);
}

void MateriaSource::learnMateria(AMateria* m) {
	if (!m)
		return ;
	for (int i = 0; i < 4; i++) {
		if (!memory[i])
		{
			memory[i] = m;
			return ;
		}
	}
}

AMateria* MateriaSource::createMateria(std::string const & type) {
	for (int i = 0; i < 4; i++)
	{
		if (memory[i] && memory[i]->getType() == type)
			return (memory[i]->clone());
	}
	return NULL;
}

MateriaSource::~MateriaSource() {
	for (int i = 0; i < 4; i++)
	{
		if (memory[i])
			delete memory[i];
	}
}
