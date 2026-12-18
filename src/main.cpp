#include "header.h"

#include <iostream>
#include <utility>


int main()
{
	DynamicArray array1(101);
	DynamicArray array2(101);
	array2[0] = 12;
	array1 = array2;


	for (std::size_t i = 0; i < array2.GetSize(); i++)
		std::cout << array2[i] <<"\n";

	return 0;
}