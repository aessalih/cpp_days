#ifndef _ARRAY_HPP_
# define _ARRAY_HPP_

# include <iostream>

template <class T>
class Array {
	private:
		int	_size;
	public:
		T *array;
		Array();
		Array(unsigned int n);
		Array(const Array& obj);
		Array& operator=(const Array& obj);
		T&	operator[](int index);
		T&	operator[](int index) const;
		~Array();

		int	size() const;
};

# include "Array.tpp"

#endif