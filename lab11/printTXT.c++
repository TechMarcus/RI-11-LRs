#include <iostream>
#include <fstream>
#include <string>
#include "PrintTXT.h"

using namespace std;

namespace PrintTXTModule
{
    void PrintTXT(char* fname)
    {
        ifstream fin(fname);
        string s;

        if (!fin.is_open())
        {
            cout << "Cannot open file!" << endl;
            return;
        }

        while (getline(fin, s))
        {
            cout << s << endl;
        }

        cout << endl;
        fin.close();
    }
}