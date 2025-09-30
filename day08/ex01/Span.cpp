#include "Span.hpp"

Span::Span() {
	this->arr = nullptr;
	this->size = 0;
	this->elementsFilled = 0;
}

Span::Span(unsigned int N) {
	this->size = N;
	this->elementsFilled = 0;
	this->arr= new int[N];
}

Span::Span(const Span& obj) {
	this->size = obj.size;
	this->elementsFilled = obj.elementsFilled;
	this->arr = new int[size];
	for (unsigned int i = 0; i < elementsFilled; i++) {
		this->arr[i] = obj.arr[i];
	}
}

Span& Span::operator=(const Span& obj) {
	delete [] this->arr;
	this->elementsFilled = obj.elementsFilled;
	this->size = obj.size;
	this->arr = new int[size];
	for (unsigned int i = 0; i < elementsFilled; i++) {
		this->arr[i] = obj.arr[i];
	}
	return (*this);
}

Span::~Span() {
	if (this->arr != nullptr)
		delete [] this->arr;
}

void	Span::addNumber(int n) {
	if (this->elementsFilled >= this->size) {
		throw std::runtime_error("the Array is already fullfilled :(");
	}
	this->arr[this->elementsFilled] = n;
	this->elementsFilled++;
}

unsigned int     Span::shortestSpan() const {
	if (this->elementsFilled == 0 || this->elementsFilled == 1) {
		throw std::runtime_error("zero or one element found --Error--:(\n");
	}

	unsigned int minSpan = 2147483647 + 2147483648;

	for (unsigned int i = 0; i < this->elementsFilled; i++) {
		for (unsigned int j = i + 1; j < this->elementsFilled; j++) {
			long k = this->arr[i] - this->arr[j];
			if (k < 0)
				k *= -1;
			if (k < minSpan) {
				minSpan = k;
			}
		}
	}
	return minSpan;
}

unsigned int     Span::longestSpan() const {
	if (this->elementsFilled == 0 || this->elementsFilled == 1) {
		throw std::runtime_error("zero or one element found --Error--:(\n");
	}

	unsigned int maxSpan = 0;

	for (unsigned int i = 0; i < this->elementsFilled; i++) {
		for (unsigned int j = i + 1; j < this->elementsFilled; j++) {
			long k = this->arr[i] - this->arr[j];
			if (k < 0)
				k *= -1;
			if (k > maxSpan) {
				maxSpan = k;
			}
		}
	}
	return maxSpan;
}
