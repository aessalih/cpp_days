#include "Point.hpp"

float	calculate_area(const Point&a, const Point& b, const Point& c) {
	float	area;
	float	sp;
	float	ab;
	float	bc;
	float	ca;

	ab = sqrt(pow(a.getX() - b.getX(), 2) + pow(a.getY() - b.getY(), 2));
	bc = sqrt(pow(b.getX() - c.getX(), 2) + pow(b.getY() - c.getY(), 2));
	ca = sqrt(pow(c.getX() - a.getX(), 2) + pow(c.getY() - a.getY(), 2));
	sp = (ab + bc + ca) / 2;
	area = sqrt(sp * (sp - ab) * (sp - bc) * (sp - ca));
	return (area);
}

bool	bsp(const Point& a, const Point& b, const Point& c, const Point& p) {
	Fixed	areaOfabc;
	float	areaOfpab;
	float	areaOfpbc;
	float	areaOfpac;

	
	areaOfabc = calculate_area(a, b, c);
	areaOfpab = calculate_area(p, a, b);
	areaOfpbc = calculate_area(p, b, c);
	areaOfpac = calculate_area(p, a, c);
	if (!areaOfpab || !areaOfpac || !areaOfpbc)
		return (false);
	if (areaOfabc == (areaOfpab + areaOfpac + areaOfpbc))
		return (true);
	return (false);
}
