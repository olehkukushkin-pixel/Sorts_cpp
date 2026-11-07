//
// Created by olehk on 7.11.2026.
//

#ifndef SORTS_UTILS_H
#define SORTS_UTILS_H
#include <windows.h>//dać na samą górę gdyż on ma swoją bibliotekę byte i nie wie którą użyć z std czy z windows.h
#include "BubbleSort.h"
#include <iostream>
#include <vector>
#include <chrono>
#include <random>
#include <format>
#include <algorithm>
#include <string>


using namespace std;
using namespace chrono;

void fullCompleteTab(vector<int>::iterator start , vector<int>::iterator end,int min, int max, mt19937& silnik);
void checkTimeBubbleSort(vector<int>::iterator start, vector<int>::iterator end);
void checkTimeIntroSort(vector<int>::iterator start, vector<int>::iterator end);
#endif //SORTS_UTILS_H
