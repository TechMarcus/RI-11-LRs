#include <fstream>
#include <string>
#include "IsSign.h"

using namespace std;

namespace IsSignModule
{
    int IsSign(char* fname)
    {
        ifstream fin(fname);
        string s;
        int k = 0;

        if (!fin.is_open())
        {
            return -1;
        }

        while (getline(fin, s))
        {
            for (unsigned int i = 0; i < s.length(); i++)
            {
                if (s[i] == '+' || s[i] == '-' || s[i] == '=')
                    k++;
            }
        }

        fin.close();
        return k;
    }
}