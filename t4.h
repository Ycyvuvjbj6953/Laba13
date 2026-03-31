#ifndef TASK4_H
#define TASK4_H

#include <list>
#include <deque>
#include <string>
#include <iostream>
#include <fstream>
#include <algorithm>
#include <iterator>
#include <cstdlib>
#include <ctime>
#include <limits>



struct MakePair
{
	std::string operator()(const std::string& left, const std::string& right) const;
};

void task4(std::list<std::string>& L);
void keyboardInput4();
void randomInput4();
void fileInput4();
int safeInput4();

#endif
