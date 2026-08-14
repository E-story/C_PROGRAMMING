// 2. 문자 배열
#include <stdio.h>
#include <string.h>

int main(int argc, char const *argv[])
{
    // 문자 배열 선언
    char name[6] = {'a', 'p', 'p', 'l', 'e', '\0'};
    printf("%s\n", name);

    char name2[7] = "banana";
    printf("%s\n", name2);

    printf("%p, %p\n", name, name2);

    // 문자열 입출력 함수
    char str[20];
    scanf("%s", str);   // 공백문자까지 읽음, 마지막 널문자 추가, 버퍼 오버플로우 가능
    printf("%s\n", str);

    // gets(str);

    // 버퍼 지우기
    while (getchar() != '\n');

    // fgets 실행 시 입력받을 수 없는 이유부터 설명
    fgets(str, sizeof(str), stdin);
    // str[strlen(str) - 1] = '\0';
    str[strcspn(str, "\n")] = '\0';

    printf("[%s]\n", str);
    puts(str);  // 자동 개행됨
    printf("--------------------\n");

    return 0;
}