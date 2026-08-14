// 1. 1차원 배열
#include <stdio.h>

#define SIZE 5

int main(int argc, char const *argv[])
{
    // 배열 선언
    char arr[5];
    int arr2[5];
    double arr3[5];

    printf("%d\n", sizeof(arr));    // 1 * 5 = 5
    printf("%d\n", sizeof(arr2));    // 4 * 5 = 20
    printf("%d\n", sizeof(arr3));    // 8 * 5 = 40

    int num[5] = {1, 2, 3, 4, 5};
    // int num[5] = {1, 2, 3};  1 2 3 0 0 
    // int num[5] = {0};    0 0 0 0 0
    // int num[3] = {1, 2, 3, 4, 5};    1 2 3 -635795264 32761 

    int len = sizeof(num) / sizeof(num[0]); // 20 / 4 = 5

    for (int i = 0 ; i < len; i++)
    {
        printf("%d ", num[i]);
    }
    printf("\n");

    for (int i = len - 1 ; i >= 0; i--)
    {
        printf("%d ", num[i]);
    }

    // 배열명은 첫 번째 배열 요소의 시작 주소값
    printf("%p\n", num);
    printf("%p\n", num[0]);
    //num = 10;

    // 배열명에 +, - 연산을 하면 자료형의 크기만큼 연산이 일어남
    printf("%p\n", num + 1);
    printf("%p\n", num - 1);
    // num[1] = 10;
    // num[-1] = 10;

    // 5명의 플밍 점수를 입력받아 평균 계산하기
    int score[5];
    int sum = 0;

    for (int i = 0;i < 5;i++){
        scanf("%d", &score[i]);
        sum += score[i];
    }

    printf("평균: %.2f\n", (double)sum / 5);

    return 0;
}