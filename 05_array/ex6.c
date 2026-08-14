// 6. 2차원 문자 배열
#include <stdio.h>
#include <string.h>

void bubble_sort(int num[], int n);
void print_sort(int num[], int n);
void bubble_sort2(char name[][20], int n);
void print_sort2(char name[][20], int n);

int main(int argc, char const *argv[])
{
    char fruits[3][7] = {"apple", "banana", "kiwi"};

    for (int i = 0; i < 3; i++)
    {
        puts(fruits[i]);
    }

    // 오늘의 급식 메뉴 (밥, 국, 반찬, 디저트)
    char menu[4][100];
    printf("< 오늘의 메뉴 입력 >\n");
    for (int i = 0; i < 4; i++)
    {
        fgets(menu[i], sizeof(menu), stdin);
        menu[i][strcspn(menu[i], "\n")] = '\0';
    }
    printf("\n< 오늘의 급식 메뉴 >\n");
    for (int i = 0; i < 4; i++)
    {
        puts(menu[i]);
    }
    printf("\n");

    // 일주일 급식 메뉴 (3차원 배열)
    char week_menu[7][4][100];

    // 버블 정렬
    int num[5] = {5, 4, 1, 3, 2};
    bubble_sort(num, 5);    // call-by-reference
    print_sort(num, 5);

    // 문자열 정렬
    char name[4][20] = {"홍길동", "김철수", "박영희", "최두식"};
    bubble_sort2(name, 4);
    print_sort2(name, 4);

    return 0;
}

void bubble_sort(int num[], int n)
{
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n - 1 - i; j++)
        {
            if (num[j] > num[j + 1])
            {
                int temp = num[j];
                num[j] = num[j + 1];
                num[j + 1] = temp;
            }
        }
    }
}

void print_sort(int num[], int n)
{
    printf("< 정렬된 배열 >\n");
    for (int i = 0; i < n; i++)
    {
        printf("%d ", num[i]);
    }
    printf("\n");
    printf("\n");
}

void bubble_sort2(char name[][20], int n)
{
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n - 1 - i; j++)
        {
            if (strcmp(name[j], name[j + 1]) > 0)
            {
                char temp[20];
                strcpy(temp, name[j]);
                strcpy(name[j], name[j + 1]);
                strcpy(name[j + 1], temp);
            }
        }
    }
}

void print_sort2(char name[][20], int n)
{
    printf("< 정렬된 문자열 >\n");
    for (int i = 0; i < n; i++)
    {
        printf("%s\n", name[i]);
    }
}