#ifndef _WRONGANIMAL_HPP
# define _WRONGANIMAL_HPP

# include <iostream>

class WrongAnimal {
	protected:
		std::string type;
	
	public:
		WrongAnimal();
		WrongAnimal(WrongAnimal& obj);
		WrongAnimal&		operator=(const WrongAnimal& obj);
		~WrongAnimal();

		void		makeSound(void) const;
		std::string	getType(void) const;
};

#endif