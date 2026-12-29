#include <stdio.h>

int fact(int n)
{
    int i, f = 1;

    for(i = 1; i <= n; i++)
        f = f * i;

    return f;
}

int main()
{
    int n, r, result;

    printf("Enter n and r: ");
    scanf("%d%d", &n, &r);

    if(n < 0 || r < 0 || r > n)
    {
        printf("Invalid input");
    }
    else
    {
        result = fact(n) / (fact(r) * fact(n-r));
        printf("NCR = %d", result);
    }

    return 0;
}
