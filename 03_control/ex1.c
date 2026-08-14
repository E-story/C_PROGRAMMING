// 1. 조건문 - if문
#include <stdio.h>

int main(int argc, char const *argv[])
{
    int num = 3;
    // 기본 if문
    if (num > 1 && num < 5)
    {
        printf("%d\n", num);
    }

    if (num % 2 == 0)
    {
        printf("짝수\n");
    }
    else
    {
        printf("홀수\n");
    }

    // a > b : a, a < b : b, a == b : 같은 값
    int a = 10, b = 20;
    if (a > b)
    {
        printf("%d", a);
    }
    else if (a < b)
    {
        printf("%d", b);
    }
    else
    {
        printf("같은 값");
    }

    int score;
    char grade;

    // 90점 이상이면 A, 80점 이상이면 B
    // 70점 이상이면 C, 60점 이상이면 D
    // 60점 미만이면 F

    scanf("%d", &score);

    if (score >= 90 && score <= 100)
    {
        grade = 'A';
    }
    else if (score >= 80)
    {
        grade = 'B';
    }
    else if (score >= 70)
    {
        grade = 'C';
    }
    else if (score >= 60)
    {
        grade = 'D';
    }
    else
    {
        grade = 'F';
    }

    printf("%c\n", grade);

    return 0;
}