#include "header.h"

#include <iostream>
#include <utility>


int main()
{
	FixedArr<int, 5> arr;

	arr[2] = 13231;

	std::cout << arr[2];

	return 0;
}