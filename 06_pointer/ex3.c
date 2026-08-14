// 3. 문자열
#include <stdio.h>

void swap(char **str1, char **str2);
void printArr(char **arr, int size);

int main(int argc, char const *argv[])
{
    // 문자 배열
    char str[10] = "apple";
    str[0] = 'A';
    puts(str);

    // 문자열 상수
    printf("apple");
    printf("%p, %p, %p\n", "apple", "apple", "apple");

    char *sp = "apple";
    printf("%s\n", sp);
    printf("%c\n", sp[2]);
    // sp[0] = 'A';
    sp++;
    printf("%s\n", sp);

    sp = "dimigo";
    while (*sp != '\0')
    {
        printf("%s", sp); // dimigo -> imigo -> migo -> igo -> go -> o
        sp++;
    }

    // 이중 포인터
    int a = 10;
    int *p = &a;
    int **pp = &p;

    // 값이 같은 것은? p == *pp == &a
    printf("%d, %d, %d\n", a, *p, **pp);

    // 문자열 교환하기
    char *str1 = "Hello";
    char *str2 = "World";
    swap(&str1, &str2);
    printf("%s, %s\n", str1, str2);

    // 포인터 배열
    char *ptr_arr[3] = {"apple", "banana", "cherry"};
    printArr(ptr_arr, 3);

    void *pv = NULL;
    int i = 10;
    pv = &i;
    // printf("%d\n", *pv);)
    int *pi = (int *)pv;
    printf("%d\n", *pi);

    return 0;
}

void swap(char **str1, char **str2)
{
    char *temp = *str1;
    *str1 = *str2;
    *str2 = temp;
}

void printArr(char **arr, int size)
{
    for (int i = 0; i < size; i++)
    {
        printf("%s\n", arr[i]);
    }
}