#include "Point.hpp"

Point::Point() : x(Fixed(0.0f)), y(Fixed(0.0f)) {}

Point::Point(const float x, const float y) : x(Fixed(x)), y(Fixed(y)) {}

Point::Point(const Point& obj) {
	*this = obj;
}

Point&	Point::operator=(const Point& p) {
	(void) p;
	return (*this);
}

float	Point::getX() const {
	return (this->x.toFloat());
}

float	Point::getY() const {
	return (this->y.toFloat());
}

Point::~Point() {}