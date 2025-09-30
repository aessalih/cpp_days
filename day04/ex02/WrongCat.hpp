#ifndef _WRONGCAT_HPP
# define _WRONGCAT_HPP

# include "WrongAnimal.hpp"

class WrongCat: public WrongAnimal {
	public:
		WrongCat();
		WrongCat(WrongCat& obj);
		WrongCat&		operator=(const WrongCat& obj);
		~WrongCat();

		void		makeSound(void) const;
		std::string	getType(void) const;
};

#endif