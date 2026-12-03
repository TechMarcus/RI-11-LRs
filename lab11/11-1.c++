#include <iostream>

#include "PrintTXT.h"
#include "IsSign.h"

using namespace std;

int main()
{
    char fname[100] = "t.txt";

    PrintTXTModule::PrintTXT(fname);

    cout << "k(+-=) = "
         << IsSignModule::IsSign(fname) << endl;

    return 0;
}