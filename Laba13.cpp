#include <iostream>
#include "t1.h"
#include "t2.h"
#include "t3.h"
#include "t4.h"

int main() {
	using namespace std;
	int task;
	setlocale(LC_ALL, "RU");

	do
	{
		cout << "\n=========================\n";
		cout << "          МЕНЮ\n";
		cout << "=========================\n";
		cout << "1 - Задача 1\n";
		cout << "2 - Задача 2\n";
		cout << "3 - Задача 3\n";
		cout << "4 - Задача 4\n";
		cout << "0 - Выход\n";
		cout << "Ваш выбор: ";

		task = safeInput();

		switch (task)
		{
		case 1:
		{
			int input;

			cout << "\n=========================\n";
			cout << "        ЗАДАЧА 1\n";
			cout << "=========================\n";
			cout << "1 - С клавиатуры\n";
			cout << "2 - Из файла\n";
			cout << "3 - Генерация случайных чисел\n";
			cout << "0 - Назад\n";
			cout << "Ваш выбор: ";

			input = safeInput();

			switch (input)
			{
			case 1:
				keyboardInput();
				break;

			case 2:
				fileInput();
				break;

			case 3:
				randomInput();
				break;

			case 0:
				break;

			default:
				cout << "Неверный выбор!\n";
			}

			break;
		}

		case 2:
		{
			int input;

			cout << "\n=========================\n";
			cout << "        ЗАДАЧА 2\n";
			cout << "=========================\n";
			cout << "1 - С клавиатуры\n";
			cout << "2 - Из файла\n";
			cout << "3 - Генерация случайных чисел\n";
			cout << "0 - Назад\n";
			cout << "Ваш выбор: ";

			input = safeInput();

			switch (input)
			{
			case 1:
				keyboardInput2();
				break;

			case 2:
				fileInput2();
				break;

			case 3:
				randomInput2();
				break;
			case 0:
				break;

			default:
				cout << "Неверный выбор!\n";
			}
			break;
		}

		case 3: {
			int input;

			cout << "\n=========================\n";
			cout << "         ЗАДАЧА 3\n";
			cout << "=========================\n";
			cout << "1 - С клавиатуры\n";
			cout << "2 - Из файла\n";
			cout << "3 - Генерация случайных чисел\n";
			cout << "0 - Назад\n";
			cout << "Ваш выбор: ";

			input = safeInput3();

			switch (input)
			{
			case 1:
				keyboardInput3();
				break;

			case 2:
				fileInput3();
				break;

			case 3:
				randomInput3();
				break;

			case 0:
				break;

			default:
				cout << "Неверный выбор!\n";
			}

			break;
		}

		case 4:
		{
			int input;

			cout << "\n=========================\n";
			cout << "        ЗАДАЧА 4\n";
			cout << "=========================\n";
			cout << "1 - С клавиатуры\n";
			cout << "2 - Из файла\n";
			cout << "3 - Генерация случайных строк\n";
			cout << "0 - Назад\n";
			cout << "Ваш выбор: ";

			input = safeInput4();

			switch (input)
			{
			case 1:
				keyboardInput4();
				break;

			case 2:
				fileInput4();
				break;

			case 3:
				randomInput4();
				break;

			case 0:
				break;

			default:
				cout << "Неверный выбор!\n";
			}

			break;
		}

		case 0:
			cout << "Выход...\n";
			break;

		default:
			cout << "Ошибка! Неверный выбор.\n";
		}

	} while (task != 0);
}