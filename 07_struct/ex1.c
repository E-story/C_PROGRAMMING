// 구조체 기초
#include <stdio.h>
#include <string.h>

// 구조체 정의
struct Score
{
    int kor;
    int mat;
    int eng;
};

struct Student
{
    int number;
    char name[10];
    // double score; // 구조체 안에 구조체를 멤버로 선언
    struct Score score;
};

void print_struct(struct Student s);

int main(int argc, char const *argv[])
{
    // 구조체 변수 선언
    struct Student s1;
    struct Student s2 = {2, "크롱", {100, 90, 80}};

    // 멤버 참조 연산자(.)
    s1.number = 1;
    strcpy(s1.name, "뽀로로");
    s1.score.kor = 90;

    printf("[%d], %s, %.1f\n", s1.number, s1.name, s1.score.kor);
    printf("[%d], %s, %.1f\n", s2.number, s2.name, s2.score.kor);

    // 구조체 변수 대입 연산
    struct Student s3;
    s3 = s1;

    s3.number = 3;
    strcpy(s3.name, "루피");

    // printf("[%d], %s, %.1f\n", s1.number, s1.name, s1.score.kor);
    // printf("[%d], %s, %.1f\n", s3.number, s3.name, s3.score.kor);
    
    print_struct(s1);
    print_struct(s3);

    return 0;
}

void print_struct(struct Student s)
{
    printf("[%d], %s, %.1f\n", s.number, s.name, s.score.kor);
}