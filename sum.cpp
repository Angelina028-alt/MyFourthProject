#include <iostream>
#include <iomanip>

int main()
{
	setlocale(LC_ALL, "RU");
	int x = 0, y = 0, z = 0;
	do
	{
		std::cout << "Введите цело число или число '0', чтобы закончить:" << std::endl;
		std::cin >> x;
		
		y = y + x;

	} 
	while (x != 0);
	std::cout << "Сумма: " << y << std::endl;
	return 0;
}
