#include <stdio.h>

int main()
{
    FILE *fp;
    char str[1000];
    int i = 0, n, start;

    fp = fopen("sample.txt", "r");

    if(fp == NULL)
    {
        printf("File not found");
        return 1;
    }

    while(i < 999 && (str[i] = fgetc(fp)) != EOF)
        i++;

    str[i] = '\0';

    printf("Enter number of last characters: ");
    scanf("%d", &n);

    if(n < 0)
    {
        printf("Invalid number");
        fclose(fp);
        return 1;
    }

    if(n > i)
        n = i;

    start = i - n;

    printf("Last %d characters:\n", n);

    for(i = start; i < start+n; i++)
        printf("%c", str[i]);

    fclose(fp);

    return 0;
}
