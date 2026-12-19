#include "header.h"

#include <iostream>
#include <utility>


int main()
{
	Vector3 position1(12, 4, -10);
	Vector3 position2(55, -40, 10);

	Vector3 result = position1 / position2;

	std::cout << result.x;

	return 0;
}