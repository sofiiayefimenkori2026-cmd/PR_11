// search.cpp
// Єфіменко Софія
// Лабораторна робота № 11.1 (засоби мови C++)
// Реалізація пошуку літер слова "while" у текстовому файлі засобами потоків C++
// Варіант 8

#include "search.h"
#include <fstream>
#include <string>

using namespace std;

bool HasAllWhileLettersCPP(const string& fname) {
    ifstream fin(fname);
    if (!fin.is_open()) {
        return false;
    }

    bool foundW = false;
    bool foundH = false;
    bool foundI = false;
    bool foundL = false;
    bool foundE = false;

    string line;
    while (getline(fin, line)) {
        for (size_t i = 0; i < line.length(); i++) {
            char ch = line[i];
            if (ch == 'w')      foundW = true;
            else if (ch == 'h') foundH = true;
            else if (ch == 'i') foundI = true;
            else if (ch == 'l') foundL = true;
            else if (ch == 'e') foundE = true;

            // Дострокове завершення, щойно знайдено всі 5 літер слова "while"
            if (foundW && foundH && foundI && foundL && foundE) {
                fin.close();
                return true;
            }
        }
    }

    fin.close();
    return foundW && foundH && foundI && foundL && foundE;
}
