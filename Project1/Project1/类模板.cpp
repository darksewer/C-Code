//#include <iostream>
//using namespace std;
//
//// 带默认模板参数的类模板
//template<class T1, class T2 = int>
//class NumberOperation {
//private:
//    T1 num1;
//    T2 num2;
//public:
//    // 构造函数初始化成员，替代外部直接赋值
//    NumberOperation(T1 n1, T2 n2) : num1(n1), num2(n2) {}
//
//    // const 成员函数：明确不修改对象状态
//    void cal() const {
//        cout << num1 + num2 << endl;
//    }
//};
//
//
////类模板做函数参数
//// 方案1：固定接收 int-int 类型实例
//void useNumberOperation(const NumberOperation<int, int>& op) {
//    op.cal();
//}
//
//// 方案2：函数模板泛化接收任意实例
//template<typename T1, typename T2>
//void useNumberOperation02(const NumberOperation<T1, T2>& op) {
//    op.cal();
//}
//
//template<typename T1, typename T2>
//void add(T1 a, T2 b) {
//    cout << a + b << endl;
//}
//
//
//template<typename T>
//class Person;
//
//template<typename T>
//void display(const Person<T>& p) {
//    cout << p.name << endl;
//}
//
//
//template<typename T>
//class Person 
//{
//	friend void display<>(const Person<T    >& p);
//private:
//    T name;
//public:
//    Person(T n) : name(n) {}
//
//};
//
//
//int main() {
//    // 显式指定两个类型
//    NumberOperation<int, int> op(10, 20);
//    useNumberOperation(op);
//    useNumberOperation02(op);
//
//    // 利用默认模板参数，省略第二个类型（默认 int）
//    NumberOperation<double> op2(10.5, 5);
//    useNumberOperation02(op2);
//
//    add<int>(1, 2.3);
//
//
//    Person<int> p(100);
//	display(p);
//    return 0;
//}
