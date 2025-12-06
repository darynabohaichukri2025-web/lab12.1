#include <iostream>
#include <fstream>
#include <cstring>
#include <Windows.h>
#include "PrintFile.h"
#include "CreateMyFile.h"
#include "FilterFile.h"

using namespace std;


int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    char srcName[50];
    char dstName[50];

    cout << "¬вед≥ть ≥м'€ вих≥дного файлу: ";
    cin >> srcName;

    cout << "¬вед≥ть ≥м'€ результуючого файлу: ";
    cin >> dstName;

    CreateMyFile(srcName);
    FilterFile(srcName, dstName);
    PrintFile(dstName);

    return 0;
}
