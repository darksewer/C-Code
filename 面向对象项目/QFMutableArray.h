#pragma once

#include "QFMutableContainer.h"
#include <iostream>
#include <sstream>
using namespace std;

template <typename T>
class QFMutableArray : public QFMutableContainer<T>
{
public:
	QFMutableArray();
	~QFMutableArray()override;
	QFMutableArray(const QFMutableArray<T>& other	);

	void add(T ele) override;
	void add(int index, T ele) override;
	T remove(int index) override;
	bool removeElement(T ele) override;
	void clear() override;
	T set(int index, T ele) override;
	T get(int index) override;
	void sort() override;
	int index(T ele) override;
	string str() override;
	int length() override;

private:
	T* m_data;
	int m_len;	//数值长度
	int m_cur;	//当前数据个数
};

template<typename T>
inline QFMutableArray<T>::QFMutableArray()
{
	m_data = new T[1];
	m_len = 1;
	m_cur = 0;
}

template<typename T>
inline QFMutableArray<T>::~QFMutableArray()
{
	if (m_data != nullptr)
	{
		delete[] m_data;
		m_data = nullptr;
	}
}

template<typename T>
inline QFMutableArray<T>::QFMutableArray(const QFMutableArray<T>& other)
{
	m_len = other.m_len;
	m_cur = other.m_cur;
	m_data = new T[m_len];
	for (int i = 0; i < m_cur; i++)
	{
		m_data[i] = other.m_data[i];
	}
}

template<typename T>
inline void QFMutableArray<T>::add(T ele)
{
	if (m_cur == m_len)
	{
		T* newData = new T[m_len * 2];
		for (int i = 0; i < m_len; i++)
		{
			newData[i] = m_data[i];
		}
		delete[] m_data;
		m_data = newData;
		m_len *= 2;
	}
	m_data[m_cur] = ele;
	m_cur++;
}

template<typename T>
inline void QFMutableArray<T>::add(int index, T ele)
{
	if (m_cur == m_len)
	{
		T* newData = new T[m_len * 2];
		for (int i = 0; i < m_len; i++)
		{
			newData[i] = m_data[i];
		}
		for (int i = m_cur;i > index;i--)
		{
			newData[i] = newData[i - 1];
		}
		delete[] m_data;
		m_data = newData;
		m_len *= 2;
	}
	else {
		for (int i = m_cur;i > index;i--)
		{
			m_data[i] = m_data[i - 1];
		}
	}
	m_data[index] = ele;
	m_cur++;
}

template<typename T>
inline T QFMutableArray<T>::remove(int index)
{
	T ele = m_data[index];
	for (int i = index; i < m_cur - 1; i++)
	{
		m_data[i] = m_data[i + 1];
	}
	m_cur--;
	return ele;
}

template<typename T>
inline bool QFMutableArray<T>::removeElement(T ele)
{
	int ind = index(ele);
	if (ind == -1)
	{
		return false;
	}
	remove(ind);
	return true;
}

template<typename T>
inline void QFMutableArray<T>::clear()
{
	m_cur = 0;
}

template<typename T>
inline T QFMutableArray<T>::set(int index, T ele)
{
	T oldEle = m_data[index];
	m_data[index] = ele;
	return oldEle;
}

template<typename T>
inline T QFMutableArray<T>::get(int index)
{
	return m_data[index];
}

template<typename T>
inline void QFMutableArray<T>::sort()
{
	for (int i = 0;i < m_cur - 1;i++)
	{
		for (int j = 0;j < m_cur - 1 - i;j++)
		{
			if (m_data[j] > m_data[j + 1])
			{
				T temp = m_data[j];
				m_data[j] = m_data[j + 1];
				m_data[j + 1] = temp;
			}
		}
	}
}

template<typename T>
inline int QFMutableArray<T>::index(T ele)
{
	for (int i = 0;i < m_cur;i++)
	{
		if (m_data[i] == ele)
		{
			return i;
		}
	}
	return -1;
}

template<typename T>
inline string QFMutableArray<T>::str()
{
	if(m_cur == 0|| m_data == nullptr)
	{
		return "[]";
	}
	std::ostringstream oss;
	oss << "[";
	for(int i = 0; i < m_cur-1; i++)
	{
		oss << m_data[i]<< ", ";
	}
	oss << m_data[m_cur-1] << "]";
	return oss.str();
}

template<typename T>
inline int QFMutableArray<T>::length()
{
	return m_cur;
}
