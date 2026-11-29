#define _CRT_SECURE_NO_WARNINGS    // щоб VS не сварився на fopen
#include <stdio.h>                 // FILE, fopen, getc, fclose
#include <stdlib.h>                // exit
#include "TextFile.h"              // інтерфейс нашого модуля

int ExistTriple(const char* fname)
{
    FILE* f;                       // файлова змінна

    if ((f = fopen(fname, "r")) == NULL)   // відкрили файл для зчитування
    {                                      // NULL - файл не відкрився
        fprintf(stderr, "Error: cannot open file.\n");
        exit(1);
    }

    int a = 0, b = 0, c = 0;       // три останні прочитані символи
    // (спочатку 0 - ще нічого не прочитано)
    int ch;                        // щойно прочитаний символ
    int found = 0;                 // 1 - трійку знайдено, 0 - ще ні

    while ((ch = getc(f)) != EOF)  // поки можна прочитати символ
    {
        a = b;                     // зсуваємо "вікно" з трьох символів:
        b = c;                     // старий b стає a, старий c стає b
        c = ch;                    // а новий символ стає c

        if ((a == 'O' && b == 'G' && c == 'O') ||   // трійка OGO
            (a == 'A' && b == 'G' && c == 'A'))     // або трійка AGA
        {
            found = 1;             // запам'ятали, що знайшли
            break;                 // далі читати файл не потрібно
        }
    }

    fclose(f);                     // закрили файл
    return found;                  // повернули результат
}
