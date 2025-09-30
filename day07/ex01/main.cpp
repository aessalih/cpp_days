#include "iter.hpp"

int main() {
	std::string arr[3] = {"123", "456", "789"};

	iter(arr, 3, printValue<std::string>);
	return (0);
}