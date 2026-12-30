#include <iostream>

int main()
{
	setlocale(LC_ALL, "RU");
	int x;
	int y = 0;

	std::cout << "Введите целое число: " << std::endl;
	std::cin >> x;
	while(x != 0)
	
	{
		y += x % 10;
		x = x / 10;
	}
	std::cout << "Сумма цифр: " << y;
	return 0;






}