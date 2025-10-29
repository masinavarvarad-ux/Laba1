#include "SecondVar.h"
#include <iostream>
#include <cmath>
#include <locale.h>
#include < cstring >
using namespace std;


SecondVar::SecondVar()
{
}

void SecondVar::deleteWord(char arr[]) {
    int maxLen = 0;
    int startMax = -1;
    int i = 0;

    int lenStr = 0;
    while (arr[lenStr] != '\0') lenStr++;

    while (i < lenStr) {
        while (i < lenStr && arr[i] == ' ') i++;
        int start = i;
        while (i < lenStr && arr[i] != ' ') i++;
        int wordLen = i - start;

        if (wordLen > maxLen) {
            maxLen = wordLen;
            startMax = start;
        }
    }

    if (maxLen > 5 && startMax != -1) {
        char c = tolower(arr[startMax]);
        if (c != 'a' && c != 'e' && c != 'i' && c != 'o' && c != 'u' && c != 'y') {
            int endMax = startMax + maxLen;
            int shiftLen = lenStr - endMax;
            for (int j = 0; j <= shiftLen; j++) {
                arr[startMax + j] = arr[endMax + j];
            }
        }
    }
    std::cout << "Результат после удаления: " << arr << std::endl;

}