#ifndef _CLAPTRAP_HPP
# define _CLAPTRAP_HPP

# include <iostream>

class ClapTrap {
	protected:
		std::string		name;
		unsigned int	hitPoints;
		unsigned int	energyPoints;
		unsigned int	attackDamage;
		ClapTrap();

	public:
		ClapTrap(ClapTrap& obj);
		ClapTrap&	operator=(ClapTrap& obj);
		~ClapTrap();
		
		ClapTrap(std::string name);
		void		attack(const std::string& target);
		void		takeDamage(unsigned int amount);
		void		beRepaired(unsigned int amount);
		std::string	getName(void);
		int			getHitPoints(void);
		int			getEnergyPoints(void);
		int			getAttackDamage(void);
};

#endif