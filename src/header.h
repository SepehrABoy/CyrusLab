#pragma once

#include <cstdint>
#include <utility>
#include <cmath>
#include <cstddef>

template<typename Type1, typename Type2 = int>

class Pair
{
private:
	Type1 value1;
	Type2 value2;

public:
	Pair(Type1 type1, Type2 type2) : value1(type1), value2(type2)
	{ }

	const Type1& GetFirst() const
	{
		return value1;
	}
	const Type2& GetSecond() const
	{
		return value2;
	}

	void SetFirst(Type1& value)
	{
		value1 = value;
	}
	void SetSecond(Type2& value)
	{
		value2 = value;
	}
};