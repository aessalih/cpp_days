#ifndef _EASYFIND_HPP_
# define _EASYFIND_HPP_

# include <iostream>

template <typename T>
typename T::iterator easyfind(T& container, int i) {
	typename T::iterator it = std::find(container.begin(), container.end(), i);
	if (it == container.end()) {
		throw std::runtime_error("can't find this element :(\n");
	}
	return (it);
}

#endif
