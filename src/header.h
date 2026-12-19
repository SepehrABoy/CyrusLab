#pragma once

#include <cstdint>
#include <utility>
#include <cstddef>

struct Vector3
{
	float x;
	float y;
	float z;

	Vector3 operator+(Vector3 &other)
	{
		return Vector3(this->x + other.x, this->y + other.y, this->z + other.z);
	}

	Vector3 operator-(Vector3& other)
	{
		return Vector3(this->x - other.x, this->y - other.y, this->z - other.z);
	}

	Vector3 operator*(Vector3& other)
	{
		return Vector3(this->x * other.x, this->y * other.y, this->z * other.z);
	}

	Vector3 operator/(Vector3& other)
	{
		return Vector3(this->x / other.x, this->y / other.y, this->z / other.z);
	}

	Vector3 operator*(float value) const
	{
		return Vector3(this->x * value, this->y * value, this->z * value);
	}
};