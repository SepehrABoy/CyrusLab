#pragma once

#include <cstdint>
#include <utility>
#include <cstddef>

class DynamicArray
{
public:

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
	DynamicArray(DynamicArray&& other) noexcept : data(other.data), size(other.size)
	{
		other.data = nullptr;
		other.size = 0;
	}


	//
	DynamicArray& operator=(DynamicArray&& other) noexcept
	{
		if (this == &other)
			return *this;

		delete[] data;
	    size = 0;

		data = other.data;
		size = other.size;

		other.data = nullptr;
		other.size = 0;

		return *this;
	}


	//copy
	DynamicArray(DynamicArray&& other)
	{
		data = other.data;
		size = other.size;
	}



	//////////////////////////////////////
	std::size_t GetSize()
	{
		return size;
	}


private:
	int* data;
	std::size_t size;
};