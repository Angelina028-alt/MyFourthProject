#include <iostream>

int main()
{
	setlocale(LC_ALL, "RU");
	int x,y;
	std::cout << "Введите целое число: " << std::endl;
	std::cin >> x;
	
	for (int n = 1; n <= 10; n++)
	{
	
		y = x * n;
		std::cout << x << " x " << n << " = " << y << std::endl;
	}
	

	return 0;
}