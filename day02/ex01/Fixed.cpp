#include "Fixed.hpp"

Fixed::Fixed() {
	std::cout << "Default constructor called\n";
	this->fixedPointValue = 0;
}

Fixed::Fixed(const int fixedPointValue) {
	std::cout << "Int constructor called\n";
	this->fixedPointValue = fixedPointValue * (1 << fractionalBits);
}

Fixed::Fixed(const float fixedPointValue) {
	std::cout << "Float constructor called\n";
	this->fixedPointValue = roundf(fixedPointValue * (1 << fractionalBits));
}

Fixed::Fixed(const Fixed &obj) {
	std::cout << "Copy constructor called\n";
	*this = obj;
}

Fixed&	Fixed::operator=(const Fixed& fixed) {
	std::cout << "Copy assignement operator called\n";
	this->fixedPointValue = fixed.getRawBits();
	return (*this);
}

int	Fixed::getRawBits() const {
	return (this->fixedPointValue);
}

void	Fixed::setRawBits(int const raw) {
	this->fixedPointValue = raw;
}

float	Fixed::toFloat() const {
	return ((float)this->fixedPointValue / (1 << fractionalBits));
}

int		Fixed::toInt() const {
	return (this->fixedPointValue / (1 << fractionalBits));
}

std::ostream&	operator << (std::ostream& out, const Fixed& fixed) {
	out << fixed.toFloat();
	return (out);
}

Fixed::~Fixed() {
	std::cout << "Destructor called\n";
}
