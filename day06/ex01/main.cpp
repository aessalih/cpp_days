#include "Serializer.hpp"

int main() {
	Data *d = new Data;
	Data *cd;
	uintptr_t s;

	d->a = 4;
	d->b = 5;
	std::cout << "d address: " << d << std::endl;
	s = Serializer::serialize(d);
	std::cout << "s = " << s << std::endl;
	cd = Serializer::deserialize(s);
	std::cout << "cd address: " << cd << std::endl;
	std::cout << "cd->a = " << cd->a << " | cd->b = " << cd->b << std::endl;
	delete d;
	return 0;
}