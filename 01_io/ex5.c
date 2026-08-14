// 5. 변수
#include <stdio.h> 

int global_var;

void my_func(); // 함수 프로토타입 선언

int main (int argc, char const *argv[])
{
    // 변수 선언: 자료형 변수명
    int num;    // 정수형 변수 num 선언
    printf("%d\n", num);

    num = 10;
    printf("%d\n", num);

    int n1 = 10, n2 = 10;
    n1 = n2 =  20;

    // 변수의 종류: 지역변수, 전역변수
    int x = 10;
    {
        int y = 20;
        printf("%d %d", x, y);
    }
    // printf("%d %d", x, y);

    // 전역변수
    printf("%d\n", global_var);
    my_func();
    printf("%d\n", global_var);

    // 변수의 범위
    int i = 3;
    {
        int i = 5;
        printf("%d\n", i);
    }
    printf("%d\n", i);

    // 식별자 규칙
    int score, score2, Score, _score;
    // int int;
    int Int;

    // 상수
    int max_len = 10;
    const int MAX_LEN = 10;

    max_len = 20;
    // MAX_LEN = 20; // 상수는 값 변경 불가

    return 0;
}

void my_func()
{
    printf("%d\n", global_var);
    global_var = 10;
}