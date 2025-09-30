#include "Cat.hpp"
#include "Dog.hpp"
#include "WrongCat.hpp"

int	main() {
	Animal	*arr[100];
	Animal	*an = new Animal();
	const Animal* j = new Dog();
	const Animal* i = new Cat();
	// Cat	test;
	// Cat	test2(test);
	// std::cout << &test << " | " << &test2 << "\n";
	for (int i = 0; i < 50; i++)
		arr[i] = new Dog();
	for (int i = 50; i < 100; i++)
		arr[i] = new Cat();
	for (int i = 0; i < 100; i++)
		delete arr[i];
	delete j;//should not create a leak
	delete i;
	delete an;
	return 0;
}