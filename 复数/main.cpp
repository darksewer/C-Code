#include <iostream>
#include "mycomplex.h"

int main()
{
	MyComplex p(1, 1),p1(1);

	p += p1;
	p += p1;
	std::cout << p << std::endl;

	p -= p1;
	std::cout << p << std::endl;

	p *= p1;
	std::cout << p << std::endl;

	p = p + 10;
	std::cout << p << std::endl;

	p = 10 + p;
	std::cout << p << std::endl;

	std::cin.get();
}