#ifndef _HUMANA_HPP
# define _HUMANA_HPP

# include "Weapon.hpp"

class HumanA {
	private:
		std::string	name;
		Weapon&		weapon;

	public:
		void    attack();

		HumanA(std::string name, Weapon& weapon);
};

#endif