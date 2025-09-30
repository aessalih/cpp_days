#ifndef _CAT_HPP
# define _CAT_HPP

# include "Animal.hpp"
# include "Brain.hpp"

class Cat: public Animal {
	private:
		Brain *brain;

	public:
		Cat();
		Cat(Cat& obj);
		Cat&		operator=(const Cat& obj);
		~Cat();

		void		makeSound(void) const;
		std::string	getType(void) const;
};

#endif