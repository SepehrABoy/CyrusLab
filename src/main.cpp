#include "AssetID.h"

#include <iostream>


int main()
{
	AssetID samAltman(512);

	std::cout << "the value is: " << samAltman.Get();

	return 0;
}