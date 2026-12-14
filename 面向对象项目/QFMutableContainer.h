#pragma once

#include <iostream>
using namespace std;

/*
1. 添加元素（末尾添加、指定下标添加）
2. 删除元素（按照下标删除、按照元素删除）
3. 修改元素（按照下标修改）
4. 获取元素（按照下标获取）
5. 元素排序
6. 元素下标查找
7. 将容器中的元素拼接为字符串返回
*/

template <typename T>
class QFMutableContainer
{
public:
	virtual void add(T ele) = 0;	//添加元素末尾添加元素
	virtual void add(int index, T ele) = 0;	//指定下标添加元素
	virtual T remove(int index) = 0;	//按照下标删除元素
	virtual bool removeElement(T ele) = 0;	//按照元素删除元素
	virtual void clear() = 0;	//清空容器
	virtual T set(int index, T ele) = 0;	//按照下标修改元素
	virtual T get(int index) = 0;	//按照下标获取元素
	virtual void sort() = 0;	//元素排序
	virtual int index(T ele) = 0;	//元素下标查找
	virtual string str() = 0;	//将容器中的元素拼接为字符串返回
	virtual int length() = 0;	//获取容器中元素的个数
	virtual ~QFMutableContainer() {}
};