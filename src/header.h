#pragma once

#include <cstdint>
#include <utility>
#include <cmath>
#include <cstddef>
#include <stdexcept>

template<typename Type, std::size_t size>

class FixedArr
{
private:
	Type data[size]{};

	bool CheckBound(std::ptrdiff_t index)
	{
		return index >= static_cast<std::ptrdiff_t>(size) || index < -static_cast<std::ptrdiff_t>(size);
	}

public:

	Type& operator[](const std::ptrdiff_t index)
	{
		if (CheckBound(index))
			throw std::out_of_range("index of range.");

		if (index < 0)
			return data[size + index];
		else
			return data[index];
	}
	const Type& operator[](const std::ptrdiff_t index) const
	{
		if (CheckBound(index))
			throw std::out_of_range("index of range.");

		if (index < 0)
			return data[size + index];
		else
			return data[index];
	}
	

	void fill(const Type& value)
	{
		for (std::size_t i = 0; i < size; i++)
			data[i] = value;
	}

	std::size_t GetSize()
	{
		return size;
	}
};