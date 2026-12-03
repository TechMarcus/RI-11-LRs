
#include <stdio.h>
#include "PrintTXT.h"
#include "IsSign.h"

int main()
{
    char fname[100] = "t.txt";

    PrintTXT(fname);

    printf("k(+-=) = %d\n", IsSign(fname));

    return 0;
}
