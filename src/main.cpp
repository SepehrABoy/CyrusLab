#include "AssetID.h"

#include <iostream>


int main()
{
	AssetID ad;
	ad.Set(512);

	std::cout << "the value is: " << ad.Get();

	return 0;
}