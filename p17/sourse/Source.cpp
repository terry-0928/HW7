#include <stdio.h>
#include <stdlib.h>
#define MAX 80

int main(void)
{
    FILE* fptr;
    char str[MAX];
    int bytes;
    fptr = fopen("output.txt", "r");
    if (fptr == NULL)
    {
        printf("ÀÉ®×¶}±Ò¥¢±Ñ!!\n");
        system("pause");
        return 1;
    }
    while (!feof(fptr))
    {
        bytes = (int)fread(str, sizeof(char), MAX - 1, fptr);
        str[bytes] = '\0';
        printf("%s\n", str);
    }
    fclose(fptr);
    system("pause");
    return 0;
}
