#include <iostream>
#include <climits>

class Person
{
public:
	Person(int x=0,int y=0) : m_x(x), m_y(y) {}
	Person& doapl(Person *ths,const Person &oth)
	{
		ths->m_x += oth.m_x;
		ths->m_y += oth.m_y;
		return *ths;
	}
	Person& operator+=(const Person &oth)
	{
		return doapl(this, oth);
	}
	Person(const Person& oth)
	{
		std::cout << "copy constructor" << std::endl;
		m_x = oth.m_x;
		m_y = oth.m_y;
	}
	void print()const
	{
		std::cout << "(" << m_x << "," << m_y << ")" << std::endl;
	}
private:
	int m_x,m_y;
};

int main()
{

	Person c1(2,1);
	std::cout<<"--------" << std::endl;
	Person c2(5);
	std::cout << "--------" << std::endl;
	c1 += c2;
	std::cout << "--------" << std::endl;
	c1.print();
	std::cout << "--------" << std::endl;
	
	std::cin.get();
	return 0;
}