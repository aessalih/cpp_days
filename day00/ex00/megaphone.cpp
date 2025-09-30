#include <iostream>

int main(int ac, char *av[]) {
    std::string str;
    int i = 1;

    if (ac == 1) {
        std::cout << "* LOUD AND UNBEARABLE FEEDBACK NOISE *" << "\n";
        return (0);
    }
    while (av[i]) {
        str = av[i];
        for (int j = 0; j < (int)str.length(); j++) {
            std::cout << (char)toupper(str[j]);
        }
        i++;
    }
    std::cout << "\n";
    return (0);
}