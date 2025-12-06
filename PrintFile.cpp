#include "PrintFile.h"
#include <iostream>
#include <fstream>
using namespace std;

void PrintFile(const char* filename)
{
    ifstream fin(filename, ios::binary);

    if (!fin) {
        cout << "Помилка відкриття файлу!" << endl;
        return;
    }

    cout << "Вміст файлу: ";

    char ch;
    while (fin.read((char*)&ch, sizeof(char)))
    {
        cout << ch;
    }

    cout << endl;

    fin.close();
}