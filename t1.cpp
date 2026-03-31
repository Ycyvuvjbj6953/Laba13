#include <vector>
#include <algorithm>
#include <iostream>
#include <list>
#include <fstream>
#include <ctime>
#include <cstdlib>
#include "t1.h"


void task1(std::vector<int>& v, int K)
{
	using namespace std;
	auto rit = search_n(v.rbegin(), v.rend(), K, 0); //ищем с конца в начало, кол-во подряд одинаковых эл-тов, знач которое должно повторятся(нули)

	if (rit != v.rend()) //проверяем нашли ли последовательность
	{
		auto end_it = rit.base(); //переход с обратного к обычному интератору
		auto start_it = end_it - K;//от конца двигаемся назад на К эл-тов

		v.erase(start_it, end_it);//удаляем диапазон, где ровно К нулей(конец не включается)
	}
}

int safeInput()
{
	using namespace std;
	int x;
	while (!(cin >> x))
	{
		cout << "Ошибка ввода. Введите целое число: ";
		cin.clear();
		cin.ignore(numeric_limits<streamsize>::max(), '\n');
	}
	return x;
}

int safeBinaryInput()
{
	using namespace std;
	int x = safeInput();

	while (x != 0 && x != 1)
	{
		cout << "Ошибка! Введите только 0 или 1: ";
		x = safeInput();
	}

	return x;
}

void keyboardInput()
{
	using namespace std;
	int K;
	cout << "Введите K (>0): ";
	K = safeInput();

	while (K <= 0)
	{
		cout << "Ошибка! K должно быть > 0: ";
		K = safeInput();
	}

	int n;
	cout << "Введите количество элементов: ";
	n = safeInput();

	while (n <= 0)
	{
		cout << "Ошибка! n должно быть > 0: ";
		n = safeInput();
	}

	cout << "Введите " << n << " элементов (0 или 1):\n";

	vector<int> v;
	for (int i = 0; i < n; i++)
	{
		int x = safeBinaryInput();
		v.push_back(x);
	}

	list<int> L(v.begin(), v.end());

	vector<int> res(L.begin(), L.end());
	task1(res, K);

	cout << "Результат: ";
	for (int x : res) cout << x << " ";
	cout << endl;
}

void randomInput()
{
	using namespace std;
	srand(time(0));

	int K;
	cout << "Введите K (>0): ";
	K = safeInput();

	while (K <= 0)
	{
		cout << "Ошибка! K должно быть > 0: ";
		K = safeInput();
	}

	int n;
	cout << "Введите количество элементов: ";
	n = safeInput();

	while (n <= 0)
	{
		cout << "Ошибка! n должно быть > 0: ";
		n = safeInput();
	}

	vector<int> v;

	for (int i = 0; i < n; i++)
		v.push_back(rand() % 2);

	cout << "Сгенерированные числа: ";
	for (int x : v) cout << x << " ";
	cout << endl;

	list<int> L(v.begin(), v.end());

	vector<int> res(L.begin(), L.end());
	task1(res, K);

	cout << "Результат: ";
	for (int x : res) cout << x << " ";
	cout << endl;
}

void fileInput()
{
	using namespace std;
	string filename;
	cout << "Введите имя файла: ";
	cin >> filename;

	ofstream fout(filename.c_str());

	if (!fout.is_open())
	{
		cout << "Не удалось создать файл\n";
		return;
	}

	int K;
	cout << "Введите K (>0): ";
	K = safeInput();

	int n;
	cout << "Введите количество элементов: ";
	n = safeInput();

	while (n <= 0)
	{
		cout << "Ошибка! n должно быть > 0: ";
		n = safeInput();
	}

	int choice;
	cout << "\nКак заполнить файл?\n";
	cout << "1 - клавиатура\n";
	cout << "2 - случайные числа\n";
	cout << "Ваш выбор: ";
	choice = safeInput();

	vector<int> v;

	if (choice == 1)
	{
		for (int i = 0; i < n; i++)
		{
			int x = safeInput();
			fout << x << " ";
		}
	}
	else if (choice == 2)
	{
		srand(time(0));

		for (int i = 0; i < n; i++)
		{
			int x = rand() % 2;
			fout << x << " ";
		}
	}

	fout.close();

	ifstream fin(filename.c_str());

	if (!fin.is_open())
	{
		cout << "Ошибка чтения файла\n";
		return;
	}

	int x;
	while (fin >> x)
	{
		if (x != 0 && x != 1)
		{
			cout << "Ошибка! В файле есть некорректное значение: " << x << endl;
			return;
		}

		v.push_back(x);
	}

	fin.close();

	list<int> L(v.begin(), v.end());

	vector<int> res(L.begin(), L.end());
	task1(res, K);

	cout << "Результат: ";
	for (int val : res) cout << val << " ";
	cout << endl;
}

