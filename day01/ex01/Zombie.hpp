#ifndef _ZOMBIE_H
# define _ZOMBIE_H

# include <iostream>

class Zombie {
    private:
        std::string name;

    public:
        void    announce(void);
        void    setZombieName(std::string name);
};

Zombie* zombieHorde(int N, std::string name);

#endif