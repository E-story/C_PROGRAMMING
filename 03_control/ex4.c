// 4. 반복문: do~while문
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(int argc, char const *argv[])
{
    // 메뉴 선택
    int menu = 0;
    int chicken = 0, pizza = 0, ramen = 0;

    printf("1. 치킨\n2. 피자\n3. 라면\n9. 종료\n");
    scanf("%d", &menu);

    do
    {
        if (menu == 1)
        {
            printf("치킨 선택\n");
            chicken++;
        }
        else if (menu == 2)
        {
            printf("피자 선택\n");
            pizza++;
        }
        else if (menu == 3)
        {
            printf("라면 선택\n");
            ramen++;
        }
        else if (menu == 9)
        {
            printf("종료\n");
            break;
        }
        else
        {
            printf("잘못된 메뉴입니다.\n");
        }
        scanf("%d", &menu);
    } while (menu != 9);

    printf("치킨 %d개, 피자 %d개, 라면 %d개\n", chicken, pizza, ramen);

    // 숫자 맞추기 게임
    int answer;
    srand(time(NULL));  // 초기화 작업 (1번만 실행)
    
    // for (int i = 0; i < 10; i++)
    // {
    //     answer = rand() % 10 +1;    // 1~10까지 중 숫자
    //     printf("%d", answer);
    // }

    answer = rand() % 100 + 1; 

    int guess;

    // guess < answer -> 더 큰 숫자입니다.
    // guess > answer -> 더 작은 숫자입니다.
    // guess == answer -> 정답입니다.

    do
    {
        printf("숫자를 입력하세요: ");
        scanf("%d", &guess);

        if (guess < answer) printf("더 큰 숫자입니다.\n");
        
        else if (guess > answer) printf("더 작은 숫자입니다.\n");
        
        else printf("정답입니다.\n");
         
    }while (guess != answer);

    return 0;
}