// 4. 1차원 배열 - 응용
#include <stdio.h>
#include <string.h>
#include <time.h>
#include <math.h>

long long memo[101] = {0};

long long fibo(int);
long long fibo2(int);

int main(int argc, char const *argv[])
{
    // 피조나치 수열 : 0 1 1 2 3 5 8 1 3
    // f(0) = 0, f(1) = 1
    // f(n) = f(n - 1) + f(n - 2)
    clock_t start, end;
    double result1, result2;

    start = clock();
    printf("%llld\n", fibo(10));
    end = clock();
    result1 = (double)(end - start) / CLOCKS_PER_SEC;

    start = clock();
    printf("%lld\n", fibo2(92));
    end = clock();
    result2 = (double)(end - start) / CLOCKS_PER_SEC;

    printf("%.3f\n", result1);
    printf("%.3f\n", result2);

    // 에라토스테네스의 체 - 2~100 사이의 모든 소수 찾기
    int prime[101];
    int n = 100;
    memset(prime, 1, sizeof(prime));

    prime[0] = 0;
    prime[1] = 0;
    for (int i = 2; i <= sqrt(n); i++)
    {
        if (prime[i])
        {
            for (int j = i * i; j <= n; j += i){
                prime[j] = 0;
            }
        }
    }
    \
    for (int i = 2; i <= n; i++)
    {
        if (prime[i]) printf("%d ", i);
    }

    return 0;
}

long long fibo(int n)
{
    if (n <= 1) return n;
    return fibo(n - 1) + fibo(n - 2);
}

long long fibo2(int n)
{
    if (n <= 1) return n;
    if (memo[n] != 0) return memo[n];

    memo[n] = fibo2(n - 1) + fibo2(n - 2);
    return memo[n];
}