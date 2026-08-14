// 1. 기본 출력
#include <stdio.h>

int main()
{
    printf("1419\n유하람\n");

    // gcc 컴파일 하기
    // gcc -c ex1.c -> ex1.o
    // gcc ex1.o -o ex1 -> ex1.exe
    // gcc ex1.c -o ex1 -> ex1.exe

    // Escape 문자
    printf("12345678901234567890\n");
    printf("a\tb\tc\n");
    printf("aa\tbb\tcc\n");
    // 학변: '1419'
    // 이름: "유하람"
    printf("학번: \'1419\'\n");
    printf("이름: \"유하람\"\n");

    // 학번: (\1419\)
    printf("학번: \\1419\\");
    return 0;

    // C 실습 사이트
    // 1. 코드업(codeup.kr)
    // 2. 프로그래머스(programmers.co.kr)
    // 3. 백준(baekjoon.net)
}