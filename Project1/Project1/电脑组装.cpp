//#include <iostream>
//using namespace std;
//#include<iostream>
//using namespace std;
//
////抽象CPU类
//class CPU
//{
//public:
//	//抽象的计算函数
//	virtual void calculate() = 0;
//};
//
////抽象显卡类
//class VideoCard
//{
//public:
//	//抽象的显示函数
//	virtual void display() = 0;
//};
//
////抽象内存条类
//class Memory
//{
//public:
//	//抽象的存储函数
//	virtual void storage() = 0;
//};
//
////电脑类
//class Computer {
//public:
//	Computer(CPU*cpu, VideoCard*vc, Memory*mem) {
//		m_cpu = cpu;
//		m_vc = vc;
//		m_mem = mem;
//	}
//	~Computer() {
//		if (m_cpu != NULL) {
//			delete m_cpu;
//			m_cpu = NULL;
//		}
//		if (m_vc != NULL) {
//			delete m_vc;
//			m_vc = NULL;
//		}
//		if (m_mem != NULL) {
//			delete m_mem;
//			m_mem = NULL;
//		}
//	}
//	void work() {
//		m_cpu->calculate();
//		m_vc->display();
//		m_mem->storage();
//	}
//private:
//	CPU* m_cpu;
//	VideoCard* m_vc;
//	Memory* m_mem;
//};
//
//class IntelCPU :public CPU
//{
//public:
//	void calculate() {
//		cout << "Intel CPU开始计算了" << endl;
//	}
//};
//
//class IntelVideoCard :public VideoCard
//{
//public:
//	void display() {
//		cout << "Intel显卡开始显示了" << endl;
//	}
//};
//
//class IntelMemory :public Memory
//{
//public:
//	void storage() {
//		cout << "Intel内存开始存储了" << endl;
//	}
//};
//
//class LenovoCPU :public CPU
//{
//public:
//	void calculate() {
//		cout << "Lenovo CPU开始计算了" << endl;
//	}
//};
//
//class LenovoVideoCard :public VideoCard
//{
//public:
//	void display() {
//		cout << "Lenovo显卡开始显示了" << endl;
//	}
//};
//
//class LenovoMemory :public Memory
//{
//public:
//	void storage() {
//		cout << "Lenovo内存开始存储了" << endl;
//	}
//};
//
//void test01()
//{
//	//第一台电脑
//	CPU* intelCpu = new IntelCPU;
//	VideoCard* intelVc = new IntelVideoCard;
//	Memory* intelMem = new IntelMemory;
//	Computer* computer1 = new Computer(intelCpu, intelVc, intelMem);
//	computer1->work();
//	delete computer1;
//}
//
//int main()
//{
//	test01();
//	return 0;
//}