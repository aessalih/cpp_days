#ifndef _BRAIN_HPP_
# define _BRAIN_HPP_

# include <iostream>

class Brain {
    public:
        std::string ideas[100];

        Brain();
        Brain(Brain& obj);
        Brain&  operator=(Brain& obj);
        ~Brain();
};

#endif