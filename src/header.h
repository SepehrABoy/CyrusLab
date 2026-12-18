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
		data = new int[count] {};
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


	int& operator[](std::size_t index)
	{
		return data[index];
	}

	//copy
	DynamicArray(const DynamicArray& other) : data(new int[other.size]), size(other.size)
	{
		for (std::size_t i = 0; i < size; i++)
			data[i] = other.data[i];
	}


	//copy assignment
	DynamicArray& operator=(const DynamicArray& other)
	{
		for (std::size_t i = 0; i < this->size; i++)
			this->data[i] = other.data[i];
		this->size = other.size;
		return *this;
	}


	//////////////////////////////////////
	std::size_t GetSize() const
	{
		return size;
	}


private:
	int* data;
	std::size_t size;
};