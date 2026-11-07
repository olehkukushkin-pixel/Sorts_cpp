//
// Created by olehk on 7.11.2026.
//

#include "utils.h"


void fullCompleteTab(vector<int>::iterator start , vector<int>::iterator end,int minRandNumb, int maxRandNumb, mt19937& engineName) {

    auto timeStart = high_resolution_clock::now();

    uniform_int_distribution<int> distrib(minRandNumb, maxRandNumb);

    for (auto arr = start; arr != end; ++arr) {
        *arr = distrib(engineName);
    }

    auto timeEnd = high_resolution_clock::now();

    duration<double, milli> czasMs = timeEnd - timeStart;
    string timeUnit = "ms";
    double milisec = czasMs.count();
    if (milisec > 1000) {
        milisec /= 1000;
        timeUnit = "s";
    }else if (milisec < 1) {
        milisec *= 1000;
        timeUnit = "us";
    }
    cout << format("Wypełniono za: {} {} \n", milisec, timeUnit);
}

void checkTimeBubbleSort(vector<int>::iterator start, vector<int>::iterator end) {
    auto timeStart = high_resolution_clock::now();

    bubbleSort(start, end);

    auto timeEnd = high_resolution_clock::now();

    duration<double, milli> czasMs = timeEnd - timeStart;
    double milisec = czasMs.count();
    string timeUnit = "ms";
    if (milisec > 1000) {
        milisec /= 1000;
        timeUnit = "s";
    }
    cout << format("[BubbleSort] Posortowano za: {} {} \n", milisec, timeUnit);
}

void checkTimeIntroSort(vector<int>::iterator start, vector<int>::iterator end) {
    auto timeStart = high_resolution_clock::now();

    sort(start, end);

    auto timeEnd = high_resolution_clock::now();

    duration<double, milli> czasMs = timeEnd - timeStart;
    double milisec = czasMs.count();
    string timeUnit = "ms";
    if (milisec > 1000) {
        milisec /= 1000;
        timeUnit = "s";
    }else if (milisec < 1) {
        milisec *= 1000;
        timeUnit = "us";
    }
    cout << format("[IntroSort] Posortowano za: {} {} \n", milisec, timeUnit);
}
