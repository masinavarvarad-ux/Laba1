#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include "work.h"
#include "SecondVar.h"
#include <locale.h>
#include <fstream>
#include <cstdio> 
#include <string>

using namespace std;

int main() {
    setlocale(LC_ALL, "Russian");

    const int MAX_SIZE = 100;
    char arr[MAX_SIZE];


    int n;
    cout << "Введите размер массива (не больше " << MAX_SIZE << "): ";
    cin >> n;
    if (n > MAX_SIZE)  n = MAX_SIZE;

    Working lip;

    lip.vvodOdinMassiva(arr, n);
    lip.deleteLongestWord(arr, n);

    
    cin.ignore(numeric_limits<streamsize>::max(), '\n'); // Очищаем буфер после ввода числа

    const int SIZE = 100;
    char line[SIZE];

    cout << "Введите строку:\n";
    cin.getline(line, SIZE);

    SecondVar flo;

    flo.deleteWord(line);

    cout << "Считываем строку из файла" << endl;

    const int SIZEFILE = 256;
    char strokaF[SIZEFILE];

    FILE* fin = fopen("file1.txt", "r"); 
    if (!fin) {
        perror("Ошибка открытия файла для чтения");
        return 1;
    }

    if (fgets(strokaF, SIZEFILE, fin) == nullptr) {
        perror("Ошибка чтения из файла");
        fclose(fin);
        return 1;
    }
    fclose(fin);

    SecondVar obj;
    obj.deleteWord(strokaF);

    FILE* fout = fopen("file2.txt", "w"); 
    if (!fout) {
        perror("Ошибка открытия файла для записи");
        return 1;
    }

    if (fputs(strokaF, fout) == EOF) {
        perror("Ошибка записи в файл");
        fclose(fout);
        return 1;
    }
    fclose(fout);

    cout << "Строка успешно записана в файл file2.txt" << endl;


    return 0;
}