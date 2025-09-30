#ifndef _WEAPON_HPP
# define _WEAPON_HPP

#include <iostream>

class Weapon {
	private:
		std::string type;

	public:
		void				setType(std::string type);
		const std::string&	getType();

		Weapon(std::string type);
		Weapon();
};

#endif