#pragma once
#ifndef TASK3_H
#define TASK3_H
#include <list>
#include <iostream>
#include <fstream>
#include <vector>
#include <algorithm>
#include <iterator>
#include <cstdlib>
#include <ctime>
#include <limits>

struct IsEven
{
	bool operator()(int x) const;
};

struct IsOdd
{
	bool operator()(int x) const;
};

void task3(std::list<int>& L);
void keyboardInput3();
void randomInput3();
void fileInput3();
int safeInput3();

#endif