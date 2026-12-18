#include "header.h"

#include <iostream>
#include <utility>


int main()
{
	DynamicArray array1(101);

	array1[2] = 5;

	for (std::size_t i = 0; i < array1.GetSize(); i++)
		std::cout << array1[i] <<"\n";

	return 0;
}