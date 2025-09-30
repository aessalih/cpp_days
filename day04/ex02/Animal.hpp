#ifndef _ANIMAL_HPP
# define _ANIMAL_HPP

# include <iostream>

class Animal {
	protected:
		std::string type;
	
	public:
		Animal();
		Animal(Animal& obj);
		Animal&		operator=(const Animal& obj);
		virtual ~Animal();

		virtual void		makeSound(void) const = 0;
		std::string	getType(void) const;
};

#endif