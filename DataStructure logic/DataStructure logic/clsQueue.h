#pragma once
#include <iostream>
#include "clsDblLinkedList.h"
using namespace std;

template <class T>
class clsQueue
{
protected:
	clsDblLinkedList <T> MyDynamicArr;

public:
	void push(T value)
	{
		MyDynamicArr.InsertAtEnd(value);
	}

	void pop()
	{
		MyDynamicArr.DeleteFirstNode();
	}

	int size()
	{
		return MyDynamicArr.size();
	}

	bool IsEmpty()
	{
		return MyDynamicArr.IsEmpty();
	}

	T front()
	{
		return MyDynamicArr.GetItem(0);
	}

	T back()
	{
		return MyDynamicArr.GetItem(size()-1);
	}

	void Print()
	{
		MyDynamicArr.Print();
	}

	T GetItem(T index)
	{
		return MyDynamicArr.GetItem(index);
	}

	void Reverse()
	{
		 MyDynamicArr.Reverse();
	}

	void UpdateItem(int index,T UpdateValue)
	{
		 MyDynamicArr.UpdateItem(index, UpdateValue);
	}

	void InsertAfter(int index, T Value)
	{
		 MyDynamicArr.InsertAfter(index, Value);
	}

	void InsertAtFront(int Value)
	{
		 MyDynamicArr.InsertAtBeginning(Value);
	}

	void InsertAtBack(int Value)
	{
		MyDynamicArr.InsertAtEnd(Value);
	}

	void Clear()
	{
		 MyDynamicArr.Clear();
	}

};

