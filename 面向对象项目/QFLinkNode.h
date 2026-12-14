#pragma once

template <typename T>
class QFLinkNode
{
private:
	T m_data;
	QFLinkNode<T>* m_next;
	QFLinkNode<T>* m_prev;
public:
	QFLinkNode(T  data);
};

template<typename T>
inline QFLinkNode<T>::QFLinkNode(T data)
{
	m_data = data;
	m_next = nullptr;
	m_prev = nullptr;
}
