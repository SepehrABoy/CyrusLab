#pragma once

#include <cstdint>
#include <utility>
#include <cmath>
#include <cstddef>

template<typename Type1, typename Type2>

class Pair
{
private:
	Type1 value1;
	Type2 value2;

public:
	Pair(Type1 type1, Type2 type2) : value1(type1) value2(type2)
	{ }

	auto Get(short num) const
	{
		return num == 1 ? value1 : value2;
	}
};