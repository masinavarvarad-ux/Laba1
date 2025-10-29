#include "work.h"
#include <iostream>
#include <cmath>
#include <locale.h>
#include < cstring >
using namespace std;


Working::Working()
{
}

void Working::vvodOdinMassiva(char arr[], int s) {
	std::cout << "Введите " << s << " символов:\n";
	cin.ignore(numeric_limits<streamsize>::max(), '\n');
	for (int i = 0; i < s; i++) {
		arr[i] = cin.get(); 
	}
}


void Working::vivodOdinMassiva(char arr[], int s) {
	for (int i = 0; i < s; i++) {
		cout << arr[i];
	}
    cout << endl;
}  




void Working::deleteLongestWord(char arr[], int s) {
    int maxLen = 0;
    int startMax = -1;
    int i = 0;

    while (i < s) {
        while (i < s && arr[i] == ' ') i++;
        int start = i;
        while (i < s && arr[i] != ' ') i++;
        int len = i - start;

        if (len > maxLen) {
            maxLen = len;
            startMax = start;
        }
    }
    char firstChar = tolower(arr[startMax]);
    if (maxLen > 5 && startMax != -1) {
        if (firstChar != 'a' && firstChar != 'e' && firstChar != 'i' && firstChar != 'o' && firstChar != 'u' && firstChar != 'y') {
            int endMax = startMax + maxLen;
            int shiftLen = s - endMax;
            for (int j = 0; j < shiftLen; j++) {
                arr[startMax + j] = arr[endMax + j];
            }
            arr[startMax + shiftLen] = '\0';
            vivodOdinMassiva(arr, strlen(arr));
        }
    }
}


