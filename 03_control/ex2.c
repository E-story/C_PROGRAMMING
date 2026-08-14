// 2. 조건문 - switch-case문
#include <stdio.h>

int main(int argc, char const *argv[])
{
    int score = 90;
    char grade;
    switch (score / 10)
    {
    case 10:
    case 9:
        grade = 'A';
        break;
    case 8:
        grade = 'B';
        break;
    case 7:
        grade = 'C';
        break;
    case 6:
        grade = 'D';
        break;
    default:
        grade = 'F';
        break;
    }
    printf("%c\n", grade);

    // 사칙 연산
    char op;
    int op1, op2, result;

    printf("연산식 입력 (2 + 3) => ");
    scanf("%d %c %d", &op1, &op, &op2);
    switch (op)
    {
    case '+':
        result = op1 + op2;
        break;
    case '-':
        result = op1 - op2;
        break;
    case '*':
        result = op1 * op2;
        break;
    case '/':
        if (op2 == 0)
        {
            printf("0으로 나눌 수 없습니다.\n");
            break;
        }
        result = op1 / op2;
        break;
    case '%':
        if (op2 == 0)
        {
            printf("0으로 나눌 수 없습니다.\n");
            break;
        }
        result = op1 % op2;
        break;
    default:
        printf("지원되지 않는 연산자입니다.\n");
        break;
    }
    printf("%d %c %d = %d\n", op1, op, op2, result);

    // 메뉴 선택
    int menu;

    printf("1. 흰죽\n");
    printf("2. 전복죽\n");
    printf("3. 육회비빔밥\n");
    scanf("%d", &menu);
    switch (menu)
    {
    case 1:
        printf("흰죽을 선택하셨습니다.\n");
        break;
    case 2:
        printf("전복죽을 선택하셨습니다.\n");
        break;
    case 3:
        printf("육회비빔밥을 선택하셨습니다.\n");
        break;
    default:
        printf("없는 메뉴를 선택하셨습니다.\n");
        break;
    }
    return 0;
}