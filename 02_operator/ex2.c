// 2. 연산자 (복합대입, 증감)
#include <stdio.h>

int main(int argc, char const *argv[])
{
    // 복합대입 연산자
    int a = 10;

    // a = a + 3;
    a += 3;
    printf("%d\n", a);

    a -= 3;
    printf("%d\n", a);

    a *= 3;
    printf("%d\n", a);

    a /= 3;
    printf("%d\n", a);

    a %= 3;
    printf("%d\n", a);

    // 증감 연산자
    a = 1;
    a++;
    printf("%d\n", a);

    --a;
    printf("%d\n", a);

    // 증감연산자 사용 시 주의사항
    int b = ++a;
    printf("%d, %d\n", a, b);  // 2, 2

    b = a++;
    printf("%d, %d\n", a, b);  // 3, 2

    return 0;
}