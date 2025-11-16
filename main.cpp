#include <Windows.h>
#include <iostream>
#include <string>

int main()
{
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);

	std::cout << "Привет)\n";
	std::cout << "Меня зовут Александр\n";
	std::cout << "Мне 32 года." << "\n\n";

	std::string userName{};
	std::cout << "Как тебя зовут: ";
	std::getline(std::cin >> std::ws, userName);

	int ageName{};
	std::cout << "Сколько тебе лет? ";
	std::cin >> ageName;
	std::cout << std::endl;

	char num = ',';
	std::cout << "Приятно познакомится " << userName << num << " " << ageName << " лет." << std::endl;

	return EXIT_SUCCESS;
}