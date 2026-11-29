#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include "TextFile.h"

int main()
{
    char fname[100];               // ім'я файлу
    printf("enter file name: ");
    scanf("%99s", fname);          // ввели ім'я з клавіатури

    if (ExistTriple(fname))        // викликаємо функцію з модуля
        printf("YES: OGO or AGA found\n");
    else
        printf("NO: OGO or AGA not found\n");

    return 0;
}