#ifndef _ICE_HPP_
# define _ICE_HPP_

# include "AMateria.hpp"

class Ice: public AMateria {
    public:
        Ice();
        Ice(Ice& obj);
        Ice& operator=(Ice& obj);
        ~Ice();

        AMateria* clone() const;
        void    use(ICharacter& target);
};

#endif