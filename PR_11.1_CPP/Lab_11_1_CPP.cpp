// Lab_11_1_CPP.cpp
// Єфіменко Софія
// Лабораторна робота № 11.1 (засоби мови C++)
// Пошук символів у текстовому файлі (перевірка наявності всіх літер слова "while")
// Варіант 8

#define _CRT_SECURE_NO_WARNINGS
#include <fstream>
#include <iostream>
#include <string>
#if defined(_WIN32)
#include <Windows.h>
#endif

#include "file_io.h"
#include "search.h"

using namespace std;

// Вибір коректного шляху до існуючого файлу t.txt незалежно від робочої папки
static string ResolveInputFile(const string& primary, const string& fallback) {
    ifstream probe(primary);
    if (probe.is_open()) {
        return primary;
    }
    return fallback;
}

int main() {
#if defined(_WIN32)
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
#endif

    string fname = ResolveInputFile("t.txt", "PR_11.1_CPP/t.txt");

    cout << "Лабораторна робота № 11.1 (засоби мови C++) — Варіант 8" << endl;
    cout << "Перевірка наявності всіх літер слова \"while\" у файлі\n" << endl;

    PrintFileCPP(fname);

    bool hasAll = HasAllWhileLettersCPP(fname);
    if (hasAll) {
        cout << "\nРезультат: ТАК — у файлі \"" << fname
             << "\" є всі літери слова \"while\" (w, h, i, l, e)." << endl;
    } else {
        cout << "\nРезультат: НІ — у файлі \"" << fname
             << "\" відсутні деякі літери слова \"while\"." << endl;
    }

    return 0;
}
