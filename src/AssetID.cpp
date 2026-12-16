#include "AssetID.h"

#include <iostream>

bool AssetID::Set(std::uint32_t newValue)
{
	if (newValue <= 0 || newValue > max24)
		return false;

	value = newValue;
	return true;
}

std::uint32_t AssetID::Get() const
{
	return value;
}

bool AssetID::IsValid() const
{
	if (value <= 0 || value > max24)
		return false;
	return true;
}

AssetID::AssetID(uint32_t initialValue)
{
	Set(initialValue);
}

void AssetID::ChangeNum(uint32_t newNum, uint32_t* num)
{
	*num = newNum;
}