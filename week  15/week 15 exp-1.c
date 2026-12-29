#include <stdio.h>

int main()
{
    FILE *fp;
    char text[100];

    fp = fopen("sample.txt", "w");

    if(fp == NULL)
        return 1;

    printf("Enter text: ");
    fgets(text, sizeof(text), stdin);

    fprintf(fp, "%s", text);
    fclose(fp);

    fp = fopen("sample.txt", "r");

    if(fp == NULL)
        return 1;

    printf("\nFile contents:\n");

    while(fgets(text, sizeof(text), fp) != NULL)
        printf("%s", text);

    fclose(fp);

    return 0;
}
