//#include <iostream>
//using namespace std;
//
//template <typename T, typename M>
//void add(T a, M b)
//{
//	cout << a + b << endl;
//}
//
//template <typename T, typename M, typename N>
//void add(T a, M b, N c)
//{
//	cout << a + b + c << endl;
//}
//
//template<typename T>
//void  my_swap(T& a, T& b)
//{
//	T temp = a;
//	a = b;
//	b = temp;
//}
//
//class Person
//{
//public:
//	friend ostream& operator<<(ostream& out, const Person& p);
//	Person(int age) :m_age(age) {}
//	Person operator+(Person& other)
//	{
//		return Person(m_age + other.m_age);
//	}
//	int m_age;
//};
//
//ostream& operator<<(ostream& out, const Person& p)
//{
//	out << p.m_age;
//	return out;
//}
//
//template<>
//void add<Person, Person>(Person a, Person b)
//{
//	cout << "函数模板全特化" << endl;
//	cout << a.m_age + b.m_age << endl;
//}
//
//int main()
//{
//	//1.显示指定类型
//	add<int, double>(5, 3.1);
//	add<double, int>(3.1, 5);
//	add<Person, Person>(Person(20), Person(30));
//	cout << "------------------" << endl;
//	//2.根据实参进行自动类型推导
//	add(5, 3.1);
//	add(3.1, 5);
//
//	add(Person(20), Person(30));
//
//	int x = 10, y = 20;
//	my_swap(x, y);
//	cout << "x = " << x << ", y = " << y << endl;
//
//
//	add<int, int>(10, 3.14);
//
//	return 0;
//}