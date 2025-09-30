#ifndef _FRAGTRAP_HPP
# define _FRAGTRAP_HPP

# include "ClapTrap.hpp"

class FragTrap: virtual public ClapTrap {
	private:
		FragTrap();

	public:
		FragTrap(FragTrap& obj);
		FragTrap& operator=(FragTrap& obj);
		~FragTrap();

		FragTrap(std::string name);

		void	highFivesGuys(void);
};

#endif