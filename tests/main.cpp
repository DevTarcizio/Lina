#include <lina/matrix.hpp>
#include <iostream>

int main() { 
	
	matrix<int, 2, 2> a{ 5, 3, 1, 2 };
	matrix<int, 2, 2> b{ 4, 3, 2, 1 };
	matrix<int, 2, 2> c{ a + b };

	for (int i : c.m) {
		std::cout << i << '\n';
	}

	c = a - b;

	for (int i : c.m) {
		std::cout << i << '\n';
	}

	c = a * 2;

	for (int i : c.m) {
		std::cout << i << '\n';
	}

	c = 5 * b;

	for (int i : c.m) {
		std::cout << i << '\n';
	}

	return 0;
}