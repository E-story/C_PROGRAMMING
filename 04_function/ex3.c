// 3. 재귀함수
#include <stdio.h>

int factorial(int);
int fibonacci(int);
int fibonacci2(int);
int gcd(int, int);

int main(int argc, char const *argv[])
{
    // 팩토리얼
    int n = 5;
    printf("factorial: %d\n", factorial(n));

    // 피보나치 수열
    printf("fibonacci: %d\n", fibonacci2(n));

    // 최대공약수 (유클리드 호제법)
    printf("gcd: %d\n", gcd(72, 30));

    return 0;
}

int factorial(int n)
{
    if (n <= 1) return 1;
    return factorial(n - 1) * n;
}

int fibonacci(int n)
{
    if (n <= 1) return n;
    return fibonacci(n - 1) + fibonacci(n - 2);
}

int fibonacci2(int n){
    if (n <= 1) return n;
    int prev = 0, curr = 1, next;
    for (int i = 2; i <= n; i++) {
        next = prev + curr;
        prev = curr;
        curr = next;
    }
    return curr;
}

int gcd(int a, int b)
{
    if (b == 0) return a;
    return gcd(b, a % b);
}