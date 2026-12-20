#pragma once

#include <cstdint>
#include <utility>
#include <cmath>
#include <cstddef>

template<typename Type, std::size_t size>

class FixedArr
{
private:
	Type data[size]{};

public:

	Type& operator[](const int index)
	{
		if (std::abs(index) >= size)
			return;//error

		if (index < 0)
			return data[size + index];
		else
			return data[index];
	}
	//const Type& operator[](const int index) const
	//{
	//	return data[index];
	//}

	void fill(const Type& value)
	{
		for (std::size_t i = 0; i < size; i++)
			data[i] = value;
	}
};