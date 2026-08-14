#include <stdio.h>

int is_prime(int n)
{
    for (int i = 0;i < n;i++)
    {
        if (n % i == 0)
        {
            return 0;
        }
    }
    return 1;
}

int main()
{
    int n = 7;
    printf("%s\n", is_prime(n) ? "소수":"소수아님");
}