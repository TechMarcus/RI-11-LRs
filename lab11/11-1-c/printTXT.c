
#include <stdio.h>
#include "PrintTXT.h"

void PrintTXT(char* fname)
{
    FILE* fin = fopen(fname, "r");
    char s[1000];

    if (fin == NULL)
    {
        printf("Cannot open file!\n");
        return;
    }

    while (fgets(s, sizeof(s), fin) != NULL)
    {
        printf("%s", s);
    }

    printf("\n");
    fclose(fin);
}
