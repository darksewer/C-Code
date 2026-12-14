//#include <iostream>
//using namespace std;
//
////抽象计算器类
//class AbstractCalculator
//{
//public:
//	virtual int getResult() = 0;
//	void setValue(int a, int b)
//	{
//		m_Num1 = a;
//		m_Num2 = b;
//	}
//	int m_Num1;
//	int m_Num2;
//};
//
////加法计算器类
//class AddCalculator : public AbstractCalculator
//{
//public:
//	int getResult()override
//	{
//		return m_Num1 + m_Num2;
//	}
//};
//
////减法计算器类
//class SubCalculator : public AbstractCalculator
//{
//	int getResult()override
//	{
//		return m_Num1 - m_Num2;
//	}
//};
//
//void test01()
//{
//	//创建加法计算器对象
//	AbstractCalculator* abc = new AddCalculator;
//	abc->setValue(10, 10);
//	cout << "加法计算结果为：" << abc->getResult() << endl;
//	delete abc;
//	//创建减法计算器对象
//	abc = new SubCalculator;
//	abc->setValue(10, 5);
//	cout << "减法计算结果为：" << abc->getResult() << endl;
//	delete abc;
//}
//
//int main() {
//	test01();
//	return 0;
//}