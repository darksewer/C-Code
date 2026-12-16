#include <iostream>

//class Fraction
//{
//public:
//	Fraction(int num, int den) :m_num(num), m_den(den) {}
//	//转换函数
//	operator double() {
//		return (double)m_num / m_den;
//	}
//private:
//	int m_num;	//分子
//	int m_den;	//分母
//};


//class Fraction
//{
//public:
//	Fraction(int num, int den=1) :m_num(num), m_den(den) {}
//	Fraction operator+(const Fraction & f)
//	{
//		return Fraction(m_num + f.m_num, m_den + f.m_den);
//	}
//private:
//	int m_num;	//分子
//	int m_den;	//分母
//};


class Fraction
{
public:
	explicit Fraction(int num, int den = 1) :m_num(num), m_den(den) {}
	Fraction operator+(const Fraction& f)
	{
		return Fraction(m_num + f.m_num, m_den + f.m_den);
	}
	operator double() {
		return (double)m_num / m_den;
	}
private:
	int m_num;	//分子
	int m_den;	//分母
};



int main()
{
	Fraction f(3, 5);

	Fraction d = f + 4;

	std::cin.get();
}
