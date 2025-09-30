#include "Array.hpp"

template <class T>
Array<T>::Array() {
	this->array = NULL;
	this->_size = 0;
}

template <class T>
Array<T>::Array(unsigned int n) {
	try {
		this->array = new T[n];
		this->_size = n;
	} catch (std::exception& e) {
		std::cerr << e.what() << std::endl;
	}
}

template <class T>
Array<T>::Array(const Array& obj) {
	this->_size = obj.size();
	this->array = new T[this->_size];
	for (int i = 0; i < this->_size; i++) {
		this->array[i] = obj.array[i];
	}
}

template <class T>
Array<T>& Array<T>::operator=(const Array<T>& obj) {
	delete [] this->array;
	this->_size = obj.size();
	this->array = new T[this->_size];
	for (int i = 0; i < obj.size(); i++)
		this->array[i] = obj.array[i];
	return *this;
}

template <class T>
T&	Array<T>::operator[](int index) {
	if (index >= _size)
		throw std::runtime_error("out of bounds exception");
	return this->array[index];
}

template <class T>
T&	Array<T>::operator[](int index) const {
	if (index >= _size)
		throw std::runtime_error("out of bounds exception");
	return this->array[index];
}

template <class T>
int Array<T>::size() const {
	return this->_size;
}

template <class T>
Array<T>::~Array() {
	delete [] this->array;
}
