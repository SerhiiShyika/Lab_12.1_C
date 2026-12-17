// Lab_12.1_C.c
// Шийка Сергій Іванович
// Лабораторна робота № 12.1 C
// Варіант 31

#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include "Files.h"

int main()
{
    char fname[100];
    char gname[100];

    printf("Enter file name 1: ");
    scanf("%99s", fname);

    CreateBIN(fname);
    PrintBIN(fname);

    printf("Enter file name 2: ");
    scanf("%99s", gname);

    ProcessBIN(fname, gname);
    PrintBIN(gname);

    return 0;
}