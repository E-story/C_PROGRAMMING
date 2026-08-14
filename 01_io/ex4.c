// 4. 자료형(data type)
#include <stdio.h>
#include <limits.h>
#include <float.h>
#include <stdbool.h>

int main(int argc, char const *argv[])
{
    // 기본 자료형 : 정수형(int), 실수형(float, double), 문자형(char)
    // 1. 정수형 : int, short, long, long long

    // 자료형 크기
    printf("%d, %d\n", sizeof(short), sizeof(unsigned short));
    printf("%d, %d\n", sizeof(int), sizeof(unsigned int));
    printf("%d, %d\n", sizeof(long), sizeof(unsigned long));
    printf("%d, %d\n", sizeof(long long), sizeof(unsigned long long));

    // 값의 범위
    printf("%d ~ %d\n", SHRT_MIN, SHRT_MAX);
    printf("%u ~ %u\n", 0, UINT_MAX);

    printf("%d ~ %d\n", INT_MIN, INT_MAX);
    printf("%u ~ %u\n", 0, UINT_MAX);

    printf("%lld ~ %lld\n", LLONG_MIN, LLONG_MAX);
    printf("%llu ~ %llu\n", 0, ULLONG_MAX);
    printf("%lld ~ %lld\n", LLONG_MIN, LLONG_MAX);

    // 2. 실수형 : float, double, long double
    float f;
    double d;
    long double ld;

    printf("%d %d %d\n", sizeof(f), sizeof(d), sizeof(ld));
    printf("%e, %e\n", -FLT_MAX, FLT_MAX);

    // 유효자리수
    printf("%d, %d, %d\n", FLT_DIG, DBL_DIG, LDBL_DIG);

    // 유효자리수 테스트
    float f2 = 1.23456f;
    printf("%.10f\n", f2);

    f2 = 123456789.0f;
    printf("%.0f\n", f2);

    float sum = 0.0f;
    for (int i = 0; i < 10; i++) 
    {
        sum += 0.1f;
    }
    printf("sum: %.10f\n", sum); 

    // 3. 문자형 : char
    printf("%d\n", sizeof(char));

    printf("%d ~ %d\n", CHAR_MIN, CHAR_MAX);
    printf("%d ~ %d\n", 0, UCHAR_MAX);

    char c = 65;    // char를 1바이트 정수형

    // 논리형
    printf("%d\n", 10 < 20);    
    printf("%d\n", 10 > 20);

    // c99dp bool 자료형 지원 : true(1), false(0)
    bool b = true;
    printf("%d\n", sizeof(b));
    printf("%d\n", b);

    // 오버플로우
    char c2 = 127;
    c2 = c2 + 1;    // 128
    printf("%d\n", c2);  // -128

    c2 = - 128;
    c2 = c2 - 1;    // -129
    printf("%d\n", c2);  // 127

    return 0;
}   