#include <iostream>
#include "Mystring.h"

int main()
{
	Mystring s1;
	Mystring s2("hello");
	std::cout << s2;

	Mystring *s3 = new Mystring("hello");
	std::cout << *s3;

	delete s3;

	std::cin.get();
}