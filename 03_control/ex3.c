// 3. 반복문 - while문
#include <stdio.h>

int main(int argc, char const *argv[])
{
    // 1~n까지의 합
    int sum = 0;
    int i = 1, n = 100;
    while (i <= n)
    {
        sum += i;
        i++;
    }
    printf("%d\n", n, sum);

    // 소문자, 대문자, 숫자 갯수
    // abcDE1234 : 소문자 3개, 대문자 2개, 숫자 4개
    char c;
    int lower = 0, upper = 0, digit = 0;
    scanf("%c", &c);

    while (c != '\n')
    {
        if (c >= 'a' && c <= 'z')
        {
            lower++;
        }
        else if (c >= 'A' && c <= 'Z')
        {
            upper++;
        }
        else
        {
            digit++;
        }
        scanf("%c", &c);
    }
    printf("소문자 %d개, 대문자 %d개, 숫자 %d개\n", lower, upper, digit);

    // 메뉴 선택
    int menu = 0;
    int chicken = 0, pizza = 0, ramen = 0;

    printf("1. 치킨\n2. 피자\n3. 라면\n9. 종료\n");
    scanf("%d", &menu);
    while (menu != 9)
    {
        if (menu == 1){
            printf("치킨 선택\n");
            chicken++;
        }
        else if (menu == 2){
            printf("피자 선택\n");
            pizza++;
        }
        else if (menu == 3){
            printf("라면 선택\n");
            ramen++;
        }
        else if (menu == 9){
            printf("종료\n");
            break;
        }
        else{
            printf("잘못된 메뉴입니다.\n");
        }
        scanf("%d", &menu);
    }
    printf("치킨 %d개, 피자 %d개, 라면 %d개\n", chicken, pizza, ramen);

    return 0;
}