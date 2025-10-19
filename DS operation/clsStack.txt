#pragma once
#include <iostream>
#include "clsQueue.h"
using namespace std;

template <class T>
class clsStack : public clsQueue <T>
{
public:
	void push(T value)
	{
		clsQueue<int>::MyDynamicArr.InsertAtBeginning(value);
	}

	T top()
	{
		return clsQueue<int>::front();
	}

	T bottom()
	{
		return clsQueue<int>::back();
	}

};