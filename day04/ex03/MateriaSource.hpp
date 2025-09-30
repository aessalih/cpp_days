#ifndef _MATERIASOURCE_HPP_
# define _MATERIASOURCE_HPP_

// # include "AMateria.hpp"
# include "IMateriaSource.hpp"

class MateriaSource: public IMateriaSource
{
    private:
        AMateria*   memory[4];
	public:
        MateriaSource();
        MateriaSource(MateriaSource& obj);
        MateriaSource&  operator=(MateriaSource& obj);
		~MateriaSource();
		void learnMateria(AMateria* m);
		AMateria* createMateria(std::string const & type);
};

#endif