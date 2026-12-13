#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    FILE* in, * out;
    int cnt;
    char str[100];
    in = fopen("welcome.txt", "r");
    out = fopen("output.txt", "w");
    if ((in == NULL) || (out == NULL))
    {
        printf("ÀÉ®×¶}±Ò¥¢±Ñ!!\n");
        if (in != NULL) fclose(in);
        if (out != NULL) fclose(out);
        system("pause");
        return 1;
    }
    while (!feof(in))
    {
        cnt = fscanf(in, "%s", str);
        if (cnt > 0)
            fprintf(out, "%s\n", str);
    }
    fclose(in);
    fclose(out);
    system("pause");
    return 0;
}
