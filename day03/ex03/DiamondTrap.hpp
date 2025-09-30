#ifndef _DIAMONDTRAP_HPP
# define _DIAMONDTRAP_HPP

# include "ClapTrap.hpp"
# include "FragTrap.hpp"
# include "ScavTrap.hpp"

class DiamondTrap: public ScavTrap, public FragTrap {
	private:
		std::string	name;
		DiamondTrap();

	public:
		DiamondTrap(std::string name);
		DiamondTrap(DiamondTrap& obj);

		DiamondTrap&	operator=(DiamondTrap& obj);
		void			whoAmI();

		~DiamondTrap();
};

#endif