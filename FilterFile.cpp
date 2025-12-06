#include <fstream>
#include "FilterFile.h"
#include <iostream>
using namespace std;

//Переписує символи, що не входять у слово
void FilterFile(const char* source, const char* dest)
{
    ifstream fin(source, ios::binary);
    ofstream fout(dest, ios::binary);

    if (!fin || !fout) {
        cout << "Помилка відкриття файлу!" << endl;
        return;
    }

    const char* word = "геометрія";

    char ch;
    while (fin.read((char*)&ch, sizeof(char)))
    {
        // Якщо символ не входить у слово "геометрія" пишемо у файл
        if (strchr(word, ch) == nullptr)
        {
            fout.write((char*)&ch, sizeof(char));
        }
    }

    fin.close();
    fout.close();
}