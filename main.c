#include <stdio.h>

int is_prime(int x);

int main(void)
{
    int n;
    if (scanf("%d", &n) != 1)
    {
        return 0;
    }
    if (n > 10000)
    {
        printf("NG");
        return 0;
    }

    int count = 0;
    for (int value = 2; value <= n; value++)
    {
        count += is_prime(value);
    }
    printf("%d", count);
    return 0;
}

int is_prime(int x)
{
    if (x < 2)
    {
        return 0;
    }
    for (int divisor = 2; divisor <= x / divisor; divisor++)
    {
        if (x % divisor == 0)
        {
            return 0;
        }
    }
    return 1;
}
