#include <iostream>
#include <list>
#include <vector>
#include <algorithm>
#include <fstream>
#include "t2.h"
#include <iostream>
#include <list>
#include <algorithm>

using namespace std;

void task2(list<int>& L1, list<int>& L2)
{
	int n = L1.size();
	 
	auto first = L1.begin(); //интератор на начало

	auto mid = L1.begin(); //интератор тоже на начало
	advance(mid, n / 4); //сдвигаем вперед на н/4 позиций

	auto half = L1.begin();
	advance(half, n / 2); //ставим интератор на середину списка

	auto rfirst = make_reverse_iterator(half); //обратный интератор 

	swap_ranges(first, mid, rfirst); //поэлементарный обмен местами м/д одинаковыми длинами списков

	auto secondHalf = L2.begin();
	advance(secondHalf, n / 2);

	reverse(secondHalf, L2.end());
}

int safeInput2()
{
	using namespace std;
	int x;
	while (!(cin >> x))
	{
		cout << "ќшибка ввода. ¬ведите число: ";
		cin.clear();
		cin.ignore(numeric_limits<streamsize>::max(), '\n');
	}
	return x;
}
void keyboardInput2()
{
	using namespace std;
	int n;
	cout << "¬ведите количество элементов (кратно 4): ";
	n = safeInput2();

	while (n <= 0 || n % 4 != 0)
	{
		cout << "ќшибка! n должно быть >0 и кратно 4: ";
		n = safeInput2();
	}

	list<int> L1, L2;

	cout << "¬ведите " << n << " элементов дл€ L1:\n";
	for (int i = 0; i < n; i++)
		L1.push_back(safeInput2());

	cout << "¬ведите " << n << " элементов дл€ L2:\n";
	for (int i = 0; i < n; i++)
		L2.push_back(safeInput2());

	task2(L1, L2);

	cout << "L1: ";
	for (int x : L1) cout << x << " ";
	cout << endl;

	cout << "L2: ";
	for (int x : L2) cout << x << " ";
	cout << endl;
}
void randomInput2()
{
	using namespace std;
	srand(time(0));

	int n;
	cout << "¬ведите количество элементов (кратно 4): ";
	n = safeInput2();

	while (n <= 0 || n % 4 != 0)
	{
		cout << "ќшибка! n должно быть >0 и кратно 4: ";
		n = safeInput2();
	}

	list<int> L1, L2;

	for (int i = 0; i < n; i++)
		L1.push_back(rand() % 100);

	for (int i = 0; i < n; i++)
		L2.push_back(rand() % 100);

	cout << "L1 исходный: ";
	for (int x : L1) cout << x << " ";
	cout << endl;

	cout << "L2 исходный: ";
	for (int x : L2) cout << x << " ";
	cout << endl;

	task2(L1, L2);

	cout << "L1 результат: ";
	for (int x : L1) cout << x << " ";
	cout << endl;

	cout << "L2 результат: ";
	for (int x : L2) cout << x << " ";
	cout << endl;
}
void fileInput2()
{
	using namespace std;
	string filename;
	cout << "¬ведите им€ файла: ";
	cin >> filename;

	ifstream fin(filename);

	if (!fin.is_open())
	{
		cout << "ќшибка открыти€ файла\n";
		return;
	}

	int n;
	fin >> n;

	if (n <= 0 || n % 4 != 0)
	{
		cout << "ќшибка: n должно быть кратно 4\n";
		return;
	}

	list<int> L1, L2;

	for (int i = 0; i < n; i++)
	{
		int x;
		fin >> x;
		L1.push_back(x);
	}

	for (int i = 0; i < n; i++)
	{
		int x;
		fin >> x;
		L2.push_back(x);
	}

	fin.close();

	task2(L1, L2);

	cout << "L1: ";
	for (int x : L1) cout << x << " ";
	cout << endl;

	cout << "L2: ";
	for (int x : L2) cout << x << " ";
	cout << endl;
}


