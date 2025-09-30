# include "Point.hpp"

int main() {
	// Point	a(0.0f, 0.0f);
	// Point	b(5.0f, 0.0f);
	// Point	c(2.5f, 5.0f);
	// Point	p(2.5f, 5.0f);
	Point	a(5, 5);
	Point	b(8, 14);
	Point	c(1, 6);
	Point	p(6, 9);
	// Point	a(0.0f, 0.0f);
	// Point	b(5.0f, 0.0f);
	// Point	c(2.5f, 5.0f);
	// Point	p(2.5f, 5.0f);

	if (bsp(a, b, c, p))
		std::cout << "true\n";
	else
		std::cout << "false\n";
	return (0);
}