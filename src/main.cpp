#include "header.h"

#include <iostream>
#include <utility>


int main()
{
	DynamicArray array1(1000);
	DynamicArray array2(2000);

	array2 = std::move(array1);


	std::cout << "Output: \n Array1 length is: " << array1.GetSize() << "\n Array2 length is: " << array2.GetSize();

	return 0;
}