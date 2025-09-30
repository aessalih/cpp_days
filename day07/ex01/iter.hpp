#ifndef _ITER_HPP_
# define _ITER_HPP_

# include <iostream>

template <typename T, typename F>
void iter(T* array, int length, F func) {
    if (!array)
        return ;
    for (int i = 0; i < length; i++)
        func(array[i]);
}

template <typename T>
void	printValue(T& x) {
	std::cout << x << std::endl;
}

#endif