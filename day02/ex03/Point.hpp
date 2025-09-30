#ifndef _POINT_HPP
# define _POINT_HPP

# include "Fixed.hpp"

class Point {
	private:
		Fixed const	x;
		Fixed const	y;

	public:
		Point();
		Point(const float x, const float y);
		Point(const Point& obj);
		Point&	operator=(const Point& p);

		float	getX(void) const;
		float	getY(void) const;

		~Point();
};

bool	bsp(const Point& a, const Point& b, const Point& c, const Point& point);

#endif