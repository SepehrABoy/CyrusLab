#include "AssetID.h"

#include <iostream>


int main()
{
	AssetID asd;

	uint32_t number = 14;
	asd.ChangeNum(40, number);

	std::cout << number;

	return 0;
}