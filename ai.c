#include <stdio.h>

int is_prime(int x)
{
    if (x < 2)
    {
        return 0;
    }
    if (x % 2 == 0)
    {
        return x == 2;
    }
    for (int factor = 3; factor <= x / factor; factor += 2)
    {
        if (x % factor == 0)
        {
            return 0;
        }
    }
    return 1;
}

int main(void)
{
    int limit;
    if (scanf("%d", &limit) != 1)
    {
        return 0;
    }
    if (limit > 10000)
    {
        printf("NG");
        return 0;
    }

    int primes = limit >= 2;
    for (int candidate = 3; candidate <= limit; candidate += 2)
    {
        primes += is_prime(candidate);
    }
    printf("%d", primes);
    return 0;
}
