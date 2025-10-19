#pragma once
#include <iostream>
using namespace std;

template <class T>

class clsDynamicArray
{
protected:
	int _size=0;
	T* tempArr;
public:
	T* Arr;

	clsDynamicArray(int size = 0)
	{
		if (size < 0)
			size = 0;
		_size = size;

		Arr = new T[_size];
	}

	~clsDynamicArray()
	{
		delete[] Arr;
	}

	bool SetItem(int index, T value)
	{
		if (index >= _size || _size < 0)
		{
			return false;
		}
		else
		{
		Arr[index] = value;
		return true;
		}
		
	}

	T size()
	{
		return _size;
	}

	bool IsEmpty()
	{
		return (_size == 0?true:false);
	}

	void Print()
	{
		for (int i = 0; i <= _size-1 ; i++)
		{
			cout << Arr[i] << " ";
		}
		cout << "\n";
	}

	void resize(T newsize)
	{
		if (newsize < 0)
		{
			newsize = 0;
		}

		tempArr = new T[newsize];

		if (newsize < _size)
		{
			_size = newsize;
		}

		for (int i = 0; i < _size; i++)
		{
			tempArr[i] = Arr[i];
		}

		_size = newsize;

		delete[] Arr;
		Arr = tempArr;
	}

	int GetItem(int newindex)
	{
		return Arr[newindex];
	}

	void Reverse()
	{
		tempArr = new T[_size];
		int counter=0;
		for (int i = _size - 1; i >= 0; i--)
		{
			tempArr[counter] = Arr[i];
			counter++;
		}

		delete[] Arr;
		Arr = tempArr;
	}

	void Clear()
	{
		_size = 0;
		tempArr = new T[_size];
		delete[] Arr;
		Arr = tempArr;
 	}

	bool DeleteItemAt(int index)
	{
		if (index >= _size || index < 0)
		{
			return false;
		}

		_size--;

		tempArr = new T[_size];

		for (int i = 0; i < index; i++)
		{
			tempArr[i] = Arr[i];
		}

		for (int i = index + 1; i < _size+1; i++)  // Copy elements after the deleted index
		{
			tempArr[i - 1] = Arr[i];
		}

		delete Arr;
		Arr = tempArr;
		return true;
	}

	void DeleteFirstItem()
	{
		DeleteItemAt(0);
	}

	void DeleteLastItem()
	{
		DeleteItemAt(_size-1);
	}

	T Find(T value)
	{
		for (int i = 0; i < _size; i++)
		{
			if (value == Arr[i])
			{
				return i;
			}
		}
		return -1;
	}
	
	bool DeleteItem(T value)
	{
		int Index = Find(value);

			if (Index == -1)
			{
				return false;
			}

		DeleteItemAt(Index);	
		return true;
	}

	bool InsertAt(int index, T value)
	{
		if (index < 0 || index > _size)  // `index > _size` allows inserting at the end
		{
			return false;
		}

		_size++;  // Increase size to accommodate new element

		tempArr = new T[_size];

		for (int i = 0; i < index; i++)  // Copy elements before the index
		{
			tempArr[i] = Arr[i];
		}

		tempArr[index] = value;  // Insert the new element

		for (int i = index; i < _size - 1; i++)  // Copy remaining elements after the insertion
		{
			tempArr[i + 1] = Arr[i];
		}

		delete[] Arr;
		Arr = tempArr;
		return true;
	}

	void InsertAtBeginning(T value)
	{
		InsertAt(0, value);
	}

	bool InsertBefore(int index, T value)
	{
		if (index < 1)
			return InsertAt(0,value);
		else
			return InsertAt(index-1,value);
	}

	bool InsertAfter(int index, T value)
	{
		if (index >= _size)
		return InsertAt(_size,value);
		else
		return InsertAt(index + 1, value);
	}

	void InsertAtEnd(T value)
	{
		InsertAt(_size, value);
	}
};