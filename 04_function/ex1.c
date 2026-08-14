// 1. 함수 - 기본
#include <stdio.h>
#include "myheader.h"

int main(int argc, char const *argv[])
{
    // 사칙연산 함수 작성
    printf("%d\n", add(5, 2));
    printf("%d\n", sub(5, 2));
    printf("%d\n", mul(5, 2));
    printf("%.1f\n", div(5, 2));

    // 입력 문자 식별
    char c;
    printf("문자 입력: ");
    scanf("%c", &c);

    // is_alpha: 알파벳이면 1, 아니면 0
    // is_numeric: 숫자이면 1, 아니면 0
    // 그 외는 기타 문자

    if (is_alpha(c))
    {
        printf("알파벳입니다.\n");
    }
    else if (is_number(c))
    {
        printf("숫자입니다.\n");
    }
    else
    {
        printf("기타 문자입니다.\n");
    }
    return 0;
}

int add(int a, int b)
{
    return a + b;
}

int sub(int a, int b)
{
    return a - b;
}

int mul(int a, int b)
{
    return a * b;
}

double div(int a, int b)
{
    return a / b;
}

char is_alpha(char c)
{
    if (c >= 'A' && c <= 'z') return 1;
    return 0;
}

char is_number(char c)
{
    if (c >= '0' && c <= '9') return 1;
    return 0;
}