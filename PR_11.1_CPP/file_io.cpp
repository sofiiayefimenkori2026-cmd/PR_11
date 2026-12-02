// file_io.cpp
// Єфіменко Софія
// Лабораторна робота № 11.1 (засоби мови C++)
// Реалізація виведення вмісту текстового файлу засобами потоків C++
// Варіант 8

#include "file_io.h"
#include <fstream>
#include <iostream>
#include <string>

using namespace std;

void PrintFileCPP(const string& fname) {
    ifstream fin(fname);
    if (!fin.is_open()) {
        cerr << "Помилка: не вдалося відкрити файл \"" << fname << "\" для читання!" << endl;
        return;
    }

    cout << "Вміст файлу \"" << fname << "\":" << endl;
    cout << "------------------------------------------------------------" << endl;

    string line;
    int lineNum = 1;
    while (getline(fin, line)) {
        cout << "  " << lineNum++ << " | " << line << endl;
    }

    cout << "------------------------------------------------------------" << endl;
    fin.close();
}
