#ifndef _SCAVTRAP_HPP
# define _SCAVTRAP_HPP

# include "ClapTrap.hpp"

class ScavTrap : virtual public ClapTrap {
	private:
		ScavTrap();

	public:
		ScavTrap(std::string name);
		ScavTrap(ScavTrap& obj);
		ScavTrap& operator=(ScavTrap& obj);
		void	attack(const std::string& target);
		void	guardGate(void);
		~ScavTrap();
};

#endif