#include <iostream>

class Fraction
{
public:
	Fraction(int num, int den) :m_num(num), m_den(den) {}
	//转换函数
	operator double() {
		return (double)m_num / m_den;
	}
private:
	int m_num;	//分子
	int m_den;	//分母
};

int main()
{
	Fraction f=Fraction(3, 2);

	double d = 4 + f;

	std::cout << d << std::endl;

	std::cin.get();
}