#include "Brain.hpp"

Brain::Brain() {
    std::cout << "CONSTRUCTOR OF BRAIN CALLED\n";
}

Brain::Brain(Brain& obj) {
    for (int i = 0; i < 100; i++)
        this->ideas[i] = obj.ideas[i];
    std::cout << "COPY CONSTRUCTOR OF BRAIN CALLED\n";
}

Brain& Brain::operator=(Brain& obj) {
    if (this == &obj)
        return (*this);
    for (int i = 0; i < 100; i++)
        this->ideas[i] = obj.ideas[i];
    std::cout << "COPY ASSIGNEMENT OPERATOR OF BRAIN CALLED\n";
    return (*this);
}

Brain::~Brain() {
    std::cout << "DESTRUCTOR OF BRAIN CALLED\n";
}
