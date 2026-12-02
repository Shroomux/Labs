#pragma once
#include <string>

// Перевіряє, чи існує файл і чи вдається його відкрити для зчитування
bool CanOpenFile(const char* fname);

// Виводить вміст текстового файлу на екран
void PrintFile(const char* fname);

// Перевіряє, чи містить один рядок пару сусідніх букв "no" або "on"
bool HasNoOrOnInLine(const std::string& line);

// Перевіряє, чи є у текстовому файлі пара сусідніх букв "no" або "on"
bool HasNoOrOnInFile(const char* fname);