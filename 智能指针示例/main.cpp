#include <iostream>

namespace ly {

	template<typename T>
	class shared_ptr {
	public:
		shared_ptr(T* p) :px(p) {}

		T& operator*()
		{
			return *px;
		}
		T* operator->()
		{
			return px;
		}
	private:
		T*     px;
		long*  pn;

	};

}

struct Foo {
	void method(void);
};

void Foo::method() {}


int main()
{

	ly::shared_ptr<Foo> sp(new Foo);

	Foo f(*sp);

	//你写下的这个`->`会被编译器执行两次，一次用于触发 `operator->`，一次用于结果指针的成员访问。
	sp->method();
	std::cout << "hello" << std::endl;

	std::cin.get();
}