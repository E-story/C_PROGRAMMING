// 6. 데이터 입력
#include <stdio.h>

int main (int argc, char const *argv[])
{
    int a, b, c;

    // 주소 연산자
    printf("%p, %p, %p\n", &a, &b, &c);

    // scanf("%d %d", &a, &b);
    // printf("%d %d\n", a, b);

    // 10:20;30
    // scanf("%d:%d:%d", &a, &b, &c);
    // printf("%d시 %d분 %d초\n", a, b, c);

    int r = scanf("%d", &a);
    printf("%d\n", r);

    int t = 'a';

    // %f, %lf 구분
    float f;
    double d;
    scanf("%f", &f);
    scanf("%lf", &d);
    printf("%f, %lf\n", f, d);

    char ch;
    // getchar();
    scanf(" %c", &ch);
    printf("%c\n", ch);

    float hight;
    double weight;
    char blood_type;
    printf("키, 몸무게, 혈액형을 입력하세요 (예: 180.5 75.2 A): ");
    scanf("%f %lf %c", &hight, &weight, &blood_type);
    printf("키: %.1fcm, 몸무게: %.1fkg, 혈액형: %c\n", hight, weight, blood_type);

    return 0;
}