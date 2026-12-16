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

int main()
{


	std::cout << "hello" << std::endl;

	std::cin.get();
}