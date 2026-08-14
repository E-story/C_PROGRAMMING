// 2. 함수 - 소수 판별
#include <stdio.h>
#include <math.h>
#include <time.h>

int is_prime(int);
int is_prime2(int);
int is_prime3(int);

int main(int argc, char const *argv[])
{
    int n = 999999937;
    clock_t start, end;

    start = clock();
    printf("%d\n", is_prime(n));
    end = clock();
    double result1 = (double)(end - start) / CLOCKS_PER_SEC;

    start = clock();
    printf("%d\n", is_prime2(n));
    end = clock();
    double result2 = (double)(end - start) / CLOCKS_PER_SEC;

    start = clock();
    printf("%d\n", is_prime3(n));
    end = clock();
    double result3 = (double)(end - start) / CLOCKS_PER_SEC;


    printf("is_prime: %.3f초\n", result1);
    printf("is_prime2: %.3f초\n", result2);
    printf("is_prime3: %.3f초\n", result3);


    // 특정 범위의 수 중에 소수를 찾을 때는 에라토스테네스의 체 사용
    // for (int i = 2; i <= 100; i++)
    // {
    //     if (is_prime3(i))
    //     {
    //         printf("%d ", i);
    //     }
    // }
    return 0;
}

int is_prime(int n)
{
    if (n < 2) return 0;
    for (int i = 2; i < n; i++)    // 시간복잡도: O(n)
    {
        if (n % i == 0) return 0;   // 1,000,000번 수행
    }
    return 1;
}

int is_prime2(int n)
{
    if (n < 2) return 0;
    for (int i = 2; i <= n / 2; i++)    // 시간복잡도: O(n/2)
    {
        if (n % i == 0) return 0;   // 500,000번 수행
    }
    return 1;
}

int is_prime3(int n)
{
    if (n < 2) return 0;
    for (int i = 2; i  <= sqrt(n); i++)    // 시간복잡도: O(√n)
    {
        if (n % i == 0) return 0;   // 1,000번 수행
    }
    return 1;
}