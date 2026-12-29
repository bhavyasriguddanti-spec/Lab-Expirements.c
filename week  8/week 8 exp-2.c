#include <stdio.h>

int lcm(int a, int b, int n)
{
    if(n % a == 0 && n % b == 0)
        return n;

    return lcm(a, b, n+1);
}

int main()
{
    int a, b, start;

    printf("Enter two numbers: ");
    scanf("%d%d", &a, &b);

    if(a <= 0 || b <= 0)
    {
        printf("Enter positive numbers");
        return 0;
    }

    start = (a > b) ? a : b;

    printf("LCM = %d", lcm(a,b,start));

    return 0;
}
