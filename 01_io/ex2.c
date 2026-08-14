// 2. 형식 지정자를 이용한 출력

#include <stdio.h>

int main(int argc, char const *argv[])
{
    printf("%d\n", 10); // 부호 있는 10진 정수
    printf("%d\n", -10);
    printf("%d + %d = %d\n", 10, 20, 10 + 20);

    printf("%u\n", 10); // 부호 없는 10진 정수
    printf("%u\n", -10);

    printf("%o\n", 10); // 8진 정수
    printf("%x\n", 10); // 16진 정수
    printf("%X\n", 10); // 16진 정수 (대문자)

    printf("%f\n", 3.14); // 실수
    printf("%.2f\n", 3.14); // 실수

    // 'A', "hi"
    printf("%c\n", 'A'); 
    printf("%s\n", "hi");
    printf("%c\n", "hi"); 
    printf("%s\n", "가");

    printf("%p\n", main);
    printf("%%\n");

    printf("%c\n", 65);
    printf("%d\n", 'A');
    printf("%d\n", 'a');

    printf("%d\n", 'A' + 1);
    printf("%c\n", 'A' + 1);
    printf("%d\n", 'Z' - 'A' + 1);

    printf("%d\n", 'a' - 'A');
    printf("%c\n", 'a' - 32);
    printf("%d\n", '5' - '0');

    return 0;
}
