// 5. 반복문 - for문
#include <stdio.h>

int main()
{
    // 구구단 출력
    for (int i = 2; i <= 9; i++)
    {
        for (int j = 1; j <= 9; j++)
        {
            printf("%d x %d = %d\n", i, j, i * j);
        }
        printf("\n");
    }

    // 각 자릿수의 합
    // 12345 => 15
    int num;
    int sum = 0;

    scanf("%d", &num);

    for (; num > 0; num /= 10)
    {
        sum += num % 10;
    }
    printf("각 자릿수의 합: %d\n", sum);

    // 별표 삼각형 출력1
    int n;
    scanf("%d", &n);
    for (int i = 1; i <= n; i++)
    {
        for (int j = 0; j < i; j++)
        {
            printf("*");
        }
        printf("\n");
    }

    // 별표 삼각형 출력2
    for (int i = n; i > 0; i--)
    {
        for (int j = 0; j < i; j++)
        {
            printf("*");
        }
        printf("\n");
    }

    // 별표 삼각형 출력3
    for (int i = 1; i <= n; i++)
    {
        for (int j = 0; j < n - i; j++)
        {
            printf(" ");
        }
        for (int j = 0; j < i; j++)
        {
            printf("*");
        }
        printf("\n");
    }

    // 


    return 0;
}