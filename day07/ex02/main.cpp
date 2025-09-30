#include "Array.hpp"
#include <iomanip>

int main() {
	Array<std::string> test(5);
	test[0] = "0";
	test[1] = "1";
	test[2] = "2";
	test[3] = "3";
	test[4] = "4";
	const Array<std::string> test1(test);
	Array<std::string> copyAssign(3);
	copyAssign = test1;
	std::cout << " --------------------------------------------\n";
	std::cout << "|     test     |    test1       | copyAssign |\n";
	std::cout << " --------------------------------------------\n";
	for (int i = 0; i < 5; i++) {
		std::cout << "|" << std::setw(14) << test[i] << "|" << std::setw(16) << test1[i] << "|" << std::setw(12) << copyAssign[i] << "|\n";
	}
	std::cout << " --------------------------------------------\n";
	std::cout << "test size: " << test.size() << std::endl;
	std::cout << "test1 size: " << test1.size() << std::endl;
	std::cout << "copyAssign size: " << copyAssign.size() << std::endl;
	return 0;
}