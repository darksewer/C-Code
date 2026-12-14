#include "QFMutableArray.h"

int main()
{
	QFMutableArray<int>* arr = new QFMutableArray<int>();
	arr->add(1);
	arr->add(5);
	arr->add(4);
	arr->add(3);
	arr->add(2);
	arr->add(2,7);
	cout << arr->str() << endl;
	cout << arr->remove(2) << endl;
	cout << arr->str() << endl;
	cout << arr->removeElement(1) << endl;
	cout << arr->str() << endl;

	arr->sort();
	cout << arr->str() << endl;

	arr->clear();
	cout << arr->str() << endl;
	delete arr;
	return 0;
}