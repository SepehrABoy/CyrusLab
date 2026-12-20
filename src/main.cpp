#include "header.h"

#include <iostream>
#include <utility>


int main()
{
	Pair<int, float> player(12, 55.12);

	std::cout << player.GetFirst();

	return 0;
}