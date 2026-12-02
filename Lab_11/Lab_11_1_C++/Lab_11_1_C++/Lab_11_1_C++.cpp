#include <iostream>
#include "file_search.h"

using namespace std;

int main()
{
    char fname[100]; // ім'я текстового файлу
    cout << "Enter file name (e.g. t.txt): ";
    cin >> fname;

    // Перевіряємо, чи існує вказаний файл
    if (!CanOpenFile(fname))
    {
        cerr << "Error: file \"" << fname << "\" not found!" << endl;
        return 1;
    }

    cout << "\nFile content:\n";
    PrintFile(fname);

    // Визначаємо, чи містить файл пару сусідніх букв "no" або "on"
    bool found = HasNoOrOnInFile(fname);

    if (found)
        cout << "The file contains \"no\" or \"on\"." << endl;
    else
        cout << "The file does NOT contain \"no\" or \"on\"." << endl;

    return 0;
}