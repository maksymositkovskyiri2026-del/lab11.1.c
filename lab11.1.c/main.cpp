// Lab_11_1_C.c
// Осітковський Максим
// Лабораторна робота № 11.1
// Пошук символів у текстовому файлі (мова C).
// Варіант 19

#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <string.h>

int IsABC(int c)
{
    return c == 'a' || c == 'b' || c == 'c';
}

int CountGroups(const char* fname)
{
    FILE* f = fopen(fname, "r");

    if (f == NULL)
        return -1;

    int c;
    int run = 0;
    int count = 0;

    while ((c = fgetc(f)) != EOF)
    {
        run = IsABC(c) ? run + 1 : 0;

        if (run == 3)
        {
            count++;
            run = 0;
        }
    }

    fclose(f);
    return count;
}

int main(void)
{
    char fname[260];

    printf("File name t: ");

    if (fgets(fname, sizeof(fname), stdin) == NULL)
        return 1;

    fname[strcspn(fname, "\r\n")] = '\0';

    int count = CountGroups(fname);

    if (count < 0)
    {
        printf("Failed to open the file.\n");
        return 1;
    }

    printf("Number of occurrences of groups consisting of the letters a, b, c: %d\n", count);

    return 0;
}
