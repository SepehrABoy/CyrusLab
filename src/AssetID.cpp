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


// player
uint8_t player::takeDamge(uint8_t amount)
{
	short currentHP = health - amount / def;
	if (currentHP <= 0)
		return 0;
	return health -= amount / def;
}

uint8_t player::getHealth() const
{
	return health;
}

bool player::isAlive() const
{
	if (health > 0)
		return true;
	return false;
}

bool player::levelUp()
{
	if (level >= 60)
		return false;
	level++;
	return true;
}
