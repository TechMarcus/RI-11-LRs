
#include <stdio.h>
#include "IsSign.h"

int IsSign(char* fname)
{
    FILE* fin = fopen(fname, "r");
    char s[1000];
    int k = 0;

    if (fin == NULL)
    {
        printf("Cannot open file!\n");
        return -1;
    }

    while (fgets(s, sizeof(s), fin) != NULL)
    {
        for (int i = 0; s[i] != '\0'; i++)
        {
            if (s[i] == '+' || s[i] == '-' || s[i] == '=')
                k++;
        }
    }

    fclose(fin);
    return k;
}
