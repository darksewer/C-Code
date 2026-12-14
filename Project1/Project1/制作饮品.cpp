//#include <iostream>
//using namespace std;
//
////抽象制作饮品
//class AbstractDrinking {
//public:
//	AbstractDrinking() {
//		cout << "AbstractDrinking()" << endl;
//	}
//	//虚析构函数
//	//virtual~AbstractDrinking() {
//	//	cout << "~AbstractDrinking()" << endl;
//	//}
//
//	//纯虚析构函数，需要声明也需要实现
//	virtual~AbstractDrinking() = 0;
//	//烧水
//	virtual void Boil() = 0;
//	//冲泡
//	virtual void Brew() = 0;
//	//倒入杯中
//	virtual void PourInCup() = 0;
//	//加入辅料
//	virtual void PutSomething() = 0;
//	//规定流程
//	void MakeDrink() {
//		Boil();
//		Brew();
//		PourInCup();
//		PutSomething();
//	}
//};
//
//AbstractDrinking::~AbstractDrinking() {
//	cout << "~AbstractDrinking()" << endl;
//}
//
////制作咖啡
//class Coffee :public AbstractDrinking
//{
//public:
//	Coffee() {
//		cout << "Coffee()" << endl;
//	}
//	~Coffee() {
//		cout << "~Coffee()" << endl;
//	}
//	//烧水
//	void Boil()override {
//		cout << "煮水" << endl;
//	}
//	//冲泡
//	void Brew()override {
//		cout << "冲泡咖啡" << endl;
//	}
//	//倒入杯中
//	void PourInCup()override {
//		cout << "倒入杯中" << endl;
//	}
//	//加入辅料
//	void PutSomething()override {
//		cout << "加入糖和牛奶" << endl;
//	}
//};
//
////制作茶
//class tea :public AbstractDrinking
//{
//public:
//	tea() {
//		cout << "tea()" << endl;
//	}
//	~tea() {
//		cout << "~tea()" << endl;
//	}
//	//烧水
//	void Boil()override {
//		cout << "煮水" << endl;
//	}
//	//冲泡
//	void Brew()override {
//		cout << "冲泡茶叶" << endl;
//	}
//	//倒入杯中
//	void PourInCup()override {
//		cout << "倒入杯中" << endl;
//	}
//	//加入辅料
//	void PutSomething()override {
//		cout << "加入柠檬" << endl;
//	}
//};
//
//void Drink(AbstractDrinking* drink)
//{
//	drink->MakeDrink();
//	delete drink;
//}
//
//int main()
//{
//	Drink(new Coffee);
//	cout << "-------------------" << endl;
//	Drink(new tea);
//	return 0;
//}