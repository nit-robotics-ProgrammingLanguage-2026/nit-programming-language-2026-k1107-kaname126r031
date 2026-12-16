/* TODO: 仕様を AI に渡して生成したプログラムをここに保存してください */
#include <stdio.h>

int main(void)
{
    unsigned char data[1024];
    FILE *fp;
    int idx;
    int size;

    fp = fopen("sample.bin", "rb");
    if (fp == NULL)
    {
        printf("NG\n");
        return 0;
    }

    size = fread(data, 1, 1024, fp);

    if (scanf("%d", &idx) != 1)
    {
        fclose(fp);
        return 0;
    }

    if (0 <= idx && idx < size)
    {
        printf("%02x\n", data[idx]);
    }
    else
    {
        printf("NG\n");
    }

    fclose(fp);

    return 0;
}