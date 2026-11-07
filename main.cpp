#include "utils.h"
#include "BubbleSort.h"

using namespace std;

vector<int> tab(50000); //50k

random_device rd;/* rd = "random device"
łącznik ze sprzętem komputera i pobiera szum komputera czyli randomowe drobnostki jak ruch myszki, mikro skoki, temperatura, napięcia itd */

mt19937 gen(rd());/*gen = "generator"
właściwy silnik matematyczny, serce tego systemu*/


int main() {
    SetConsoleOutputCP(65001);//język polski dla wyjścia. dla wejścia narazie nie potrzebujemy bo mamy same liczby

    fullCompleteTab(tab.begin(), tab.end(),1, tab.size(),gen);
    checkTimeBubbleSort(tab.begin(), tab.end());

    fullCompleteTab(tab.begin(), tab.end(),1, tab.size(),gen);
    checkTimeIntroSort(tab.begin(), tab.end());





    sort(tab.begin(), tab.end());/* wbudowania biblioteka sort sortuje o wiele szybciej od takiego Bubble Sorta*/













    return 0;

}
