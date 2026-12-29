#include <stdio.h>

int main()
{
    FILE *fp;
    int n, x;

    printf("Enter a number: ");
    scanf("%d", &n);

    fp = fopen("data.dat", "wb");

    if(fp == NULL)
        return 1;

    fwrite(&n, sizeof(int), 1, fp);
    fclose(fp);

    fp = fopen("data.dat", "rb");

    if(fp == NULL)
        return 1;

    fread(&x, sizeof(int), 1, fp);

    printf("Number from file = %d", x);

    fclose(fp);

    return 0;
}
