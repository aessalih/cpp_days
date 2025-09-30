#ifndef _DOG_HPP
# define _DOG_HPP

# include "Animal.hpp"
# include "Brain.hpp"

class Dog: public Animal {
	private:
		Brain	*brain;

	public:
		Dog();
		Dog(Dog& obj);
		Dog&		operator=(const Dog& obj);
		~Dog();

		void		makeSound(void) const;
		std::string	getType(void) const;
};

#endif