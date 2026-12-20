#pragma once

#include <cstdint>
#include <utility>
#include <cmath>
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

	bool operator==(Vector3& other) const
	{
		return this->x == other.x && this->y == other.y && this->z == other.z;
	}

	float Distance(Vector3& other) const
	{
		float dx = this->x - other.x * this->x - other.x;
		float dy = this->y - other.y * this->y - other.y;
		float dz = this->z - other.z * this->z - other.z;

		return sqrt(dz + dx + dy);
	}
};