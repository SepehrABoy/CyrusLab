#include "header.h"

#include <iostream>
#include <utility>


int main()
{
	FixedArr<int, 5> arr;

	arr[2] = 13231;
	arr[0] = 555;
	arr[-2] = 30;

	for (std::size_t i = 0; i < arr.GetSize(); i++)
		std::cout << arr[i] << '\n';


	return 0;
}