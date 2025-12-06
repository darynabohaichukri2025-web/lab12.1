#include "CreateMyFile.h"
#include <fstream>
#include <iostream>
using namespace std;

//Формує файл
void CreateMyFile(const char* filename)
{
    ofstream fout(filename, ios::binary);

    if (!fout) {
        cout << "Помилка відкриття файлу!" << endl;
        return;
    }

    cout << "Введіть символи (закінчіть ввод символом 0): ";

    char ch;
    while (cin.get(ch) && ch != '0') 
    {
        fout.put(ch);
    }
}
