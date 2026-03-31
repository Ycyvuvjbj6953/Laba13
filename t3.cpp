#include <fstream>
#include <iostream>
#include <list>
#include <vector>
#include <algorithm>
#include <cstdlib>
#include <ctime>
#include "t3.h"

bool IsEven::operator()(int x) const //возвращает true - если четное, false иначе
{
	return x % 2 == 0;
}

bool IsOdd::operator()(int x) const
{
	return x % 2 != 0;
}

void task3(std::list<int>& L)
{
	using namespace std;
	int n = L.size(); //берем размер списка
	int half = n / 2; // середина

	auto mid = L.begin();
	advance(mid, half);

	// первая половина  четные вперед
	stable_partition(L.begin(), mid, IsEven());

	// вторая половина  нечетные вперед
	stable_partition(mid, L.end(), IsOdd());
}

int safeInput3()
{
	using namespace std;
	int x;
	while (!(cin >> x))
	{
		cout << "Ошибка ввода. Введите число: ";
		cin.clear();
		cin.ignore(numeric_limits<streamsize>::max(), '\n');
	}
	return x;
}

void randomInput3()
{
	using namespace std;
	srand(time(0));

	int n;
	cout << "Введите количество элементов (четное): ";
	n = safeInput3();

	while (n <= 0 || n % 2 != 0)
	{
		cout << "Ошибка! n должно быть >0 и четное: ";
		n = safeInput3();
	}

	list<int> L;

	for (int i = 0; i < n; i++)
		L.push_back(rand() % 100);

	cout << "Исходный список: ";
	for (int x : L) cout << x << " ";
	cout << endl;

	task3(L);

	cout << "Результат: ";
	for (int x : L) cout << x << " ";
	cout << endl;
}
void fileInput3()
{
	using namespace std;
	string filename;
	cout << "Введите имя файла: ";
	cin >> filename;

	ifstream fin(filename);

	if (!fin.is_open())
	{
		cout << "Ошибка открытия файла\n";
		return;
	}

	int n;
	fin >> n;

	if (n <= 0 || n % 2 != 0)
	{
		cout << "Ошибка: количество должно быть четным\n";
		return;
	}

	list<int> L;

	for (int i = 0; i < n; i++)
	{
		int x;
		fin >> x;
		L.push_back(x);
	}

	fin.close();

	task3(L);

	cout << "Результат: ";
	for (int x : L) cout << x << " ";
	cout << endl;
}


void keyboardInput3()
{
	using namespace std;
	int n;
	cout << "Введите количество элементов (четное): ";
	n = safeInput3();

	while (n <= 0 || n % 2 != 0)
	{
		cout << "Ошибка! n должно быть >0 и четное: ";
		n = safeInput3();
	}

	list<int> L;

	cout << "Введите " << n << " элементов:\n";
	for (int i = 0; i < n; i++)
		L.push_back(safeInput3());

	task3(L);

	cout << "Результат: ";
	for (int x : L) cout << x << " ";
	cout << endl;
}