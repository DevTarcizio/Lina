#include <lina/matrix.hpp>
#include <iostream>

int main() { 
	
	matrix<int, 2, 2> m{1, 2, 3, 4};

	std::cout << m(0, 0);

	return 0;
}