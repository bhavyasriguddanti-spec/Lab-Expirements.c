#include <stdio.h>

struct data
{
    int a;
    char b;
    float c;
};

int main()
{
    struct data d;

    printf("Enter integer: ");
    scanf("%d", &d.a);

    printf("Enter character: ");
    scanf(" %c", &d.b);

    printf("Enter float: ");
    scanf("%f", &d.c);

    printf("\nInteger = %d", d.a);
    printf("\nCharacter = %c", d.b);
    printf("\nFloat = %.2f", d.c);

    return 0;
}
