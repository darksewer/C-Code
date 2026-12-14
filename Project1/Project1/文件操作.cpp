//#include <iostream>
//#include <fstream>
//#include <string>
//
//using namespace std;
//
////文本文件 写文件
//void test01()
//{
//    ofstream ofs;
//    ofs.open("test.txt", ios::out);
//	if (!ofs.is_open()) {
//		std::cout << "文件打开失败，无法写入" << std::endl;
//		return;
//	}
//    ofs << "姓名：张三" << endl;
//    ofs << "性别：男" << endl;
//    ofs << "年龄：18" << endl;
//    ofs.close();
//}
//
////文本文件 读文件
//void test02()
//{
//    ifstream ifs;
//	ifs.open("test.txt", ios::in);
//	if (!ifs.is_open())
//	{
//		cout << "文件打开失败" << endl;
//		return;
//	}
//
//	//char buf[1024] = { 0 };
//	//第一种方式
//	// -特点：自动跳过空格、换行、制表符，每次读取一个 “单词 / Token”
//	// -局限：如果一行内容包含空格，会被拆成多次读取，无法保留完整行结构
//	//while (ifs >> buf)
//	//{
//	//	cout << buf << endl;
//	//}
//
//	//第二种方式 
//	// 特点：以换行符为结束标志，保留行内所有字符（包括空格），更符合 “读文本行” 的需求
//	//while (ifs.getline(buf, sizeof(buf))) {
//	//	cout << buf << endl;
//	//}
//
//	//第三种方式
//	//更安全的写法是使用 `std::string` 版本的 `getline`，自动适配行长度，无需手动管理缓冲区。
//	string buf;
//	while (getline(ifs, buf)) {
//		cout << buf << endl;
//	}
//
//	ifs.close();
//}
//
////二进制文件 写文件
//void test03()
//{
//
//}
//
//int main()
//{
//	test01();
//	test02();
//    return 0;
//}