#include <iostream>

struct A {
	int m_a;
	int m_b;
	A(int a, int b) :m_a(a), m_b(b) { std::cout << "struct" << std::endl; }
	A(const A& oth) { m_a = oth.m_a; m_b = oth.m_b; }
	A& operator=(const A& oth) { if (this == &oth)return *this; std::cout << "=" << std::endl; *this; m_a = oth.m_a; m_b = oth.m_b; return *this; }
	~A(){ std::cout << "no-struct" << std::endl; }
};


void foo()
{
	int arr1[10] = { 0 };
	char arr2[512] = { 0 };

}


int main()
{
	using namespace std;

	foo();

	int stack[3] = { 1,2,3 };
	cout << "stack: " << stack << " &stack: " << &stack << " &stack size: " << sizeof(&stack) << endl;

	const char* c1 = "nihao";
	c1++;
	cout << c1 << endl;

	char c2[3] = { 'a','b','\0'};
	cout << c2 << endl;

	const char* p = "nihao";
	cout << p <<endl;            // nihao   整串（从 p 到 '\0'）
	cout << *p <<endl;           // n       一个字符
	cout << (int*)p <<endl;	      // "nihao"的地址

	std::cin.get();
}