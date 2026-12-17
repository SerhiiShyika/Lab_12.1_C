#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include "Files.h"

void CreateBIN(const char* fname)
{
    FILE* f = fopen(fname, "wb");

    if (f == NULL)
        return;

    char c;
    int n;

    printf("Enter number of symbols: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++)
    {
        printf("Enter symbol: ");
        scanf(" %c", &c);

        fwrite(&c, sizeof(c), 1, f);
    }

    fclose(f);
}

void PrintBIN(const char* fname)
{
    FILE* f = fopen(fname, "rb");

    if (f == NULL)
        return;

    char c;

    printf("File %s: ", fname);

    while (fread(&c, sizeof(c), 1, f) == 1)
        printf("%c ", c);

    printf("\n");

    fclose(f);
}

void ProcessBIN(const char* fname, const char* gname)
{
    FILE* f = fopen(fname, "rb");

    if (f == NULL)
        return;

    FILE* g = fopen(gname, "wb");

    if (g == NULL)
    {
        fclose(f);
        return;
    }

    char a, b;

    if (fread(&a, sizeof(a), 1, f) == 1)
    {
        while (fread(&b, sizeof(b), 1, f) == 1)
        {
            if (b >= '0' && b <= '9')
                fwrite(&a, sizeof(a), 1, g);

            a = b;
        }
    }

    fclose(f);
    fclose(g);
}