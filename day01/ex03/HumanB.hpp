#ifndef _HUMANB_HPP
# define _HUMANB_HPP

# include "Weapon.hpp"

class HumanB {
	private:
		std::string	name;
		Weapon		*weapon;

	public:
		void	attack();
		void	setWeapon(Weapon& weapon);

		HumanB(std::string name);
};

#endif