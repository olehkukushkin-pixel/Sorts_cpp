//
// Created by olehk on 7.11.2026.
//

#include "BubbleSort.h"

void bubbleSort(vector<int>::iterator start /*przekazujemy początek vectora*/, vector<int>::iterator end/*koniec vectora*/) {
    if (start == end) return;

    for (auto endBorder = end; endBorder != start; --endBorder) {
        bool swapped = false;

        for (auto arr = start; arr + 1 < endBorder; ++arr) {
            if (*arr > *(arr + 1)) {
                swap(*arr, *(arr + 1));     // zamiana (swap)
                swapped = true;
            }
        }
        if (!swapped) {
            break; // Przerywa pętlę zewnętrzną (pass)
        }
    }
}