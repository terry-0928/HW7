#include <stdio.h>
#include <conio.h>
#include <stdlib.h>
#define ENTER 13
#define MAX 80

int main(void)
{
    FILE* fptr;
    char str[MAX], ch;
    int i = 0;
    fptr = fopen("output.txt", "a");
    if (fptr == NULL)
    {
        printf("檔案開啟失敗!!\n");
        system("pause");
        return 1;
    }
    printf("請輸入字串，按ENTER鍵結束輸入:\n");
    while (i < MAX && (ch = getche()) != ENTER)
        str[i++] = ch;
    putc('\n', fptr);
    fwrite(str, sizeof(char), i, fptr);
    fclose(fptr);
    printf("\n檔案附加完成!!\n");
    system("pause");
    return 0;
}
