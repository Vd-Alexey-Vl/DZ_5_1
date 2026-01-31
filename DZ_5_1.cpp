#include <iostream>
#include <windows.h>
#include <algorithm>

int main()
{
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);

	int mass[] = { 11,15,60,32,12,13,61,7,89,14 };
	int n = sizeof(mass) / sizeof(mass[0]);
	std::sort(mass, mass + 10);
	std::cout << "Массив: ";
		for (int i = 0; i < n; i++)
		{
			std::cout << mass[i];
			if (i < n - 1)
			{
				std::cout << ", ";
			}
		}
	return EXIT_SUCCESS;
}
