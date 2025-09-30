#include "Fixed.hpp"

Fixed::Fixed() {
	this->fixedPointValue = 0;
}

Fixed::Fixed(const int fixedPointValue) {
	this->fixedPointValue = fixedPointValue * (1 << fractionalBits);
}

Fixed::Fixed(const float fixedPointValue) {
	this->fixedPointValue = roundf(fixedPointValue * (1 << fractionalBits));
}

Fixed::Fixed(const Fixed &obj) {
	*this = obj;
}

Fixed&	Fixed::operator=(const Fixed& fixed) {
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

Fixed&    Fixed::min(Fixed& n1, Fixed& n2) {
    if (n1.fixedPointValue < n2.fixedPointValue)
        return (n1);
    return (n2);
}

const Fixed&    Fixed::min(const Fixed& n1, const Fixed& n2) {
    if (n1.fixedPointValue < n2.fixedPointValue)
        return (n1);
    return (n2);
}

Fixed&    Fixed::max(Fixed& n1, Fixed& n2) {
    if (n1.fixedPointValue > n2.fixedPointValue)
        return (n1);
    return (n2);
}

const Fixed&    Fixed::max(const Fixed& n1, const Fixed& n2) {
    if (n1.fixedPointValue > n2.fixedPointValue)
        return (n1);
    return (n2);
}

std::ostream&	operator << (std::ostream& out, const Fixed& fixed) {
	out << fixed.toFloat();
	return (out);
}

bool	Fixed::operator > (const Fixed& obj) {
    if (this->fixedPointValue > obj.fixedPointValue)
        return (true);
    return (false);
}

bool	Fixed::operator < (const Fixed& obj) {
    if (this->fixedPointValue < obj.fixedPointValue)
        return (true);
    return (false);
}

bool	Fixed::operator >= (const Fixed& obj) {
    if (this->fixedPointValue >= obj.fixedPointValue)
        return (true);
    return (false);
}

bool	Fixed::operator <= (const Fixed& obj) {
    if (this->fixedPointValue <= obj.fixedPointValue)
        return (true);
    return (false);
}

bool	Fixed::operator == (const Fixed& obj) {
    if (this->fixedPointValue == obj.fixedPointValue)
        return (true);
    return (false);

}

bool	Fixed::operator != (const Fixed& obj) {
    if (this->fixedPointValue != obj.fixedPointValue)
        return (true);
    return (false);
}

Fixed	Fixed::operator + (const Fixed& obj) const {
    Fixed   newObj;
    newObj.fixedPointValue = this->fixedPointValue + obj.fixedPointValue;
    return (newObj);
}

Fixed	Fixed::operator - (const Fixed& obj) const {
    Fixed   newObj;
    newObj.fixedPointValue = this->fixedPointValue - obj.fixedPointValue;
    return (newObj);
}

Fixed	Fixed::operator * (const Fixed& obj) const {
    Fixed   newObj;
    newObj.fixedPointValue = (this->fixedPointValue * obj.fixedPointValue) / (1 << fractionalBits);
    return (newObj);
}

Fixed	Fixed::operator / (const Fixed& obj) const {
    Fixed   newObj;
    newObj.fixedPointValue = (this->fixedPointValue * (1 << fractionalBits)) / obj.fixedPointValue;
    return (newObj);
}

Fixed	Fixed::operator ++ (int) {
    Fixed  temp = *this;
    ++(*this);
    return (temp);
}

Fixed	Fixed::operator -- (int) {
    Fixed  temp = *this;
    --(*this);
    return (temp);
}

Fixed&	Fixed::operator ++ () {
    this->fixedPointValue++;
    return (*this);
}

Fixed&	Fixed::operator -- () {
    this->fixedPointValue--;
    return (*this);
}

Fixed::~Fixed() {

}
