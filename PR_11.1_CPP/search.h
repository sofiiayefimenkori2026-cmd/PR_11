// search.h
// Єфіменко Софія
// Лабораторна робота № 11.1 (засоби мови C++)
// Заголовочний файл модуля пошуку символів у текстовому файлі
// Варіант 8

#pragma once
#include <string>

// Пошук у текстовому файлі всіх літер слова "while" ('w', 'h', 'i', 'l', 'e')
// засобами файлових потоків C++ (std::ifstream / std::getline).
// Повертає true, якщо всі 5 літер наявні у файлі, і false — інакше.
bool HasAllWhileLettersCPP(const std::string& fname);
