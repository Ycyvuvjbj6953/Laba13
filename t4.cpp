#include <fstream>
#include <cstdlib>
#include <ctime>
#include <iostream>
#include <list>
#include <deque>
#include <vector>
#include <string>
#include <algorithm>
#include <iterator>
#include <limits>
#include <numeric>
#include "t4.h"

std::string MakePair::operator()(const std::string& left, const std::string& right) const
{
	return std::string(1, right.front()) + std::string(1, left.back()); //первая букува предыдущ слова и послед буква текущего слова
}

void task4(std::list<std::string>& L)
{
	using namespace std;
	vector<string> vec(L.begin(), L.end()); //преобразуем верктор в список
	deque<string> D; //создаем дек

	adjacent_difference( vec.begin(), vec.end(), back_inserter(D), MakePair()); //

	if (!D.empty())
		D.erase(D.begin());

	cout << "Результат: ";
	for (const auto& s : D)
		cout << s << " ";
	cout << endl;
}

int safeInput4()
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
void keyboardInput4()
{
	using namespace std;
	int n;
	cout << "Введите количество слов (>1): ";
	n = safeInput4();

	while (n <= 1)
	{
		cout << "Ошибка! Нужно минимум 2 слова: ";
		n = safeInput4();
	}

	list<string> L;

	cout << "Введите слова:\n";
	for (int i = 0; i < n; i++)
	{
		string s;
		cin >> s;
		L.push_back(s);
	}

	task4(L);
}

std::string randomWord4()
{
	using namespace std;
	int len = rand() % 5 + 3; // длина 3-7
	string s;

	for (int i = 0; i < len; i++)
		s += char('A' + rand() % 26);

	return s;
}

void randomInput4()
{
	using namespace std;
	srand(time(0));

	int n;
	cout << "Введите количество слов (>1): ";
	n = safeInput4();

	while (n <= 1)
	{
		cout << "Ошибка! Нужно минимум 2 слова: ";
		n = safeInput4();
	}

	list<string> L;

	for (int i = 0; i < n; i++)
		L.push_back(randomWord4());

	cout << "Исходный список: ";
	for (auto& s : L) cout << s << " ";
	cout << endl;

	task4(L);
}
void fileInput4()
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

	if (n <= 1)
	{
		cout << "Ошибка: нужно минимум 2 слова\n";
		return;
	}

	list<string> L;

	for (int i = 0; i < n; i++)
	{
		string s;
		fin >> s;
		L.push_back(s);
	}

	fin.close();

	task4(L);
}