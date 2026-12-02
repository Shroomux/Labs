#include "file_search.h"
#include <iostream>
#include <fstream>
#include <string>

using namespace std;

bool CanOpenFile(const char* fname)
{
    ifstream fin(fname); // спроба відкрити файл для зчитування
    return fin.is_open();
}

void PrintFile(const char* fname)
{
    ifstream fin(fname); // відкриття файлу для зчитування
    if (!fin.is_open())
    {
        cerr << "Error: cannot open file \"" << fname << "\"!" << endl;
        return;
    }

    string line; // поточний прочитаний рядок
    while (getline(fin, line))
    {
        cout << line << endl;
    }
    cout << endl;
}

bool HasNoOrOnInLine(const string& line)
{
    // Перебираємо сусідні пари символів у рядку
    for (size_t i = 0; i + 1 < line.length(); i++)
    {
        if ((line[i] == 'n' && line[i + 1] == 'o') ||
            (line[i] == 'o' && line[i + 1] == 'n'))
        {
            return true;
        }
    }
    return false;
}

bool HasNoOrOnInFile(const char* fname)
{
    ifstream fin(fname); // відкриття файлу для зчитування
    if (!fin.is_open())
    {
        return false;
    }

    string line; // поточний рядок із файлу
    while (getline(fin, line))
    {
        if (HasNoOrOnInLine(line))
        {
            return true; // знайдено пару "no" або "on"
        }
    }
    return false;
}