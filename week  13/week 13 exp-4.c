#include <stdio.h>
#include <stdlib.h>

int main()
{
    int *p, *temp, n, i;

    printf("Enter initial size: ");
    scanf("%d", &n);

    if(n <= 0)
        return 0;

    p = (int *)malloc(n * sizeof(int));

    if(p == NULL)
        return 1;

    printf("Enter elements: ");

    for(i = 0; i < n; i++)
        scanf("%d", &p[i]);

    temp = (int *)realloc(p, (n+2) * sizeof(int));

    if(temp == NULL)
    {
        free(p);
        return 1;
    }

    p = temp;

    printf("Enter two more elements: ");
    scanf("%d%d", &p[n], &p[n+1]);

    printf("Updated array: ");

    for(i = 0; i < n+2; i++)
        printf("%d ", p[i]);

    free(p);

    return 0;
}
