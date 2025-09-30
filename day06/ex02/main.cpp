#include "Base.hpp"
#include "A.hpp"
#include "B.hpp"
#include "C.hpp"
#include <ctime>
#include <cstdlib>

Base* generate(void) {
	std::srand(std::time(NULL));
	if (std::rand() % 3 == 0)
		return (new A);
	if (std::rand() % 3 == 1)
		return (new B);
	return (new C);
}

void	identify(Base* p) {
	if (dynamic_cast<A*>(p))
		std::cout << "A\n";
	if (dynamic_cast<B*>(p))
		std::cout << "B\n";
	if (dynamic_cast<C*>(p))
		std::cout << "C\n";
}

void	identify(Base& p) {
	try {
		A &a = dynamic_cast<A&>(p);
		(void) a;
		std::cout << "A" << std::endl;
		return ;
	}
	catch (std::exception& e) {
		std::cerr << e.what() << std::endl;
	}
	try {
		B &b = dynamic_cast<B&>(p);
		(void) b;
		std::cout << "B" << std::endl;
		return ;
	}
	catch (std::exception& e) {
		std::cerr << e.what() << std::endl;
	}
	try {
		C &c = dynamic_cast<C&>(p);
		(void) c;
		std::cout << "C" << std::endl;
		return ;
		
	}
	catch (std::exception& e) {
		std::cerr << e.what() << std::endl;
	}
}

int main() {
	Base *base = generate();

	identify(base);
	identify(*base);
	delete base;
	return (0);
}