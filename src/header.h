#pragma once

#include <cstdint>
#include <utility>


class DynamicArray
{
public:
	int* data;
	std::size_t size;

	//create
	DynamicArray(std::size_t count)
	{
		data = new int[count];
		size = count;
	}

	//delete
	~DynamicArray()
	{
		delete[] data;
	}

	//move
	DynamicArray(DynamicArray&& other)
	{
		data = other.data;
		size = other.size;

		other.data = nullptr;
		other.size = 0;
	}
	
};