#include <stdio.h>

long long factorial(int n)
{
    long long fact = 1;
    int i;
    for (i = 1; i <= n; i++)
        fact *= i;
    return fact;
}

long long recursive(int n)
{
    if (n == 0 || n == 1)
        return 1;
    return n * recursive(n - 1);
}

int main()
{
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);

    if (n < 0 || n > 20)
        printf("Enter a number from 0 to 20");
    else
    {
        printf("Without recursion = %lld\n", factorial(n));
        printf("With recursion = %lld\n", recursive(n));
    }
    return 0;
}
