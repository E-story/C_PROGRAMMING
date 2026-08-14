#include <stdio.h>   // 표준 입출력 헤더
#include <stdlib.h>  // 표준 라이브러리 헤더
#include <string.h>  // 문자열 처리 헤더
#include <time.h>    // 시간 관련 헤더
#include <windows.h> // Sleep 함수 사용을 위한 헤더

#define NAME_COLUMN_WIDTH 8 // 이름을 출력할 자리 칸의 화면 폭

char students[40][20] = {0};            // 학생 이름 저장용 배열
char fixed_students_name[40][20] = {0}; // 고정된 학생 이름 저장용 배열
int fixed_seats[40] = {0};              // 고정된 자리 표시용 배열
int student_count = 0;                  // 학생 수 확인용 변수
char temp_students[40][20];             // push용 임시 함수

void input_name();                                           // 학생 등록 함수
void input_myClassName();                                    // 1-4반 학생 등록 함수
void random_seat();                                          // 자리 랜덤 교체 함수
void load_seat();                                            // 현재 자리 불러오기 함수
void exchange_seat();                                        // 자리 상호 교체 함수
void fix_seat();                                             // 자리 고정 함수
void add_student();                                          // 학생 추가 함수
void remove_student();                                       // 학생 제거 함수
void write();                                                // 자리 배치 저장 함수
void easter_egg();                                           // ^-^
void clear_screen();                                         // 콘솔 화면 지우기 함수
void print_title();                                          // 제목 출력 함수
void print_menu();                                           // 메인 메뉴 출력 함수
void wait_for_main();                                        // 메인 화면 복귀 대기 함수
int unicode_char_width(unsigned int code);                   // 유니코드 글자 화면 폭 계산 함수
int utf8_display_width(const char *text);                    // UTF-8 문자열 화면 폭 계산 함수
void print_seat_cell(FILE *out, int seat, const char *name); // 자리 한 칸 출력 함수
void print_seat_map(FILE *out, char names[][20], int count); // 자리표 출력 함수

void clear_screen()
{
    HANDLE console = GetStdHandle(STD_OUTPUT_HANDLE); // 현재 콘솔 화면 가져오기
    CONSOLE_SCREEN_BUFFER_INFO screen;                // 콘솔 화면 정보 저장용 변수
    DWORD written;                                    // 지워진 글자 수 저장용 변수
    DWORD cells;                                      // 콘솔 전체 칸 수 저장용 변수
    COORD home = {0, 0};                              // 커서를 이동할 맨 위 좌표

    if (console == INVALID_HANDLE_VALUE)
    {
        return;
    } // 콘솔 화면을 가져오지 못한 경우 함수 종료

    if (!GetConsoleScreenBufferInfo(console, &screen))
    {
        return;
    } // 콘솔 화면 정보를 가져오지 못한 경우 함수 종료

    cells = screen.dwSize.X * screen.dwSize.Y;                                      // 화면 전체 칸 수 계산
    FillConsoleOutputCharacter(console, ' ', cells, home, &written);                // 화면 전체를 공백으로 채움
    FillConsoleOutputAttribute(console, screen.wAttributes, cells, home, &written); // 글자 색상 정보 복구
    SetConsoleCursorPosition(console, home);                                        // 커서를 맨 위로 이동
}

void print_title()
{
    printf("╔══════════════════════════════════════════════════════════════════════════════════════╗\n");
    printf("║  ██╗      ██╗  ██╗    ███████╗███████╗ █████╗ ████████╗    ███████╗██╗   ██╗███████╗ ║\n");
    printf("║ ███║      ██║  ██║    ██╔════╝██╔════╝██╔══██╗╚══██╔══╝    ██╔════╝╚██╗ ██╔╝██╔════╝ ║\n");
    printf("║ ╚██║█████╗███████║    ███████╗█████╗  ███████║   ██║       ███████╗ ╚████╔╝ ███████╗ ║\n");
    printf("║  ██║╚════╝╚════██║    ╚════██║██╔══╝  ██╔══██║   ██║       ╚════██║  ╚██╔╝  ╚════██║ ║\n");
    printf("║  ██║           ██║    ███████║███████╗██║  ██║   ██║       ███████║   ██║   ███████║ ║\n");
    printf("║  ╚═╝           ╚═╝    ╚══════╝╚══════╝╚═╝  ╚═╝   ╚═╝       ╚══════╝   ╚═╝   ╚══════╝ ║\n");
    printf("╚══════════════════════════════════════════════════════════════════════════════════════╝\n");
}

void print_menu()
{
    printf("════════════════════════════════════════════════════════════════════════════════════════\n");
    printf("╔ 0. 학생 등록              ╗\n");
    printf("║ 1. 1-4반 학생 자동 등록   ║\n");
    printf("║ 2. 자리 랜덤 교체         ║\n");
    printf("║ 3. 현재 자리 불러오기     ║\n");
    printf("║ 4. 자리 상호 교체         ║\n");
    printf("║ 5. 자리 고정              ║\n");
    printf("║ 6. 학생 추가              ║\n");
    printf("║ 7. 학생 제거              ║\n");
    printf("║ 8. 자리 배치도 내보내기   ║\n");
    printf("╚ 9. 프로그램 종료          ╝\n");
    printf("════════════════════════════════════════════════════════════════════════════════════════\n");
    printf("메뉴를 선택하세요> ");
}

void wait_for_main()
{
    int back = 1;

    while (back)
    {
        printf("\n메인 화면으로 돌아가려면 0을 입력하세요> ");
        if (scanf("%d", &back) != 1)
        {
            while (getchar() != '\n')
                ;
            back = 1;
        } // 숫자 외 입력 시 다시 입력받기
    } // 0을 입력하면 메인 화면으로 복귀
}

int unicode_char_width(unsigned int code) // 한 글자가 화면에서 차지하는 칸 수 계산
{
    if ((code >= 0x1100 && code <= 0x11FF) ||
        (code >= 0x2E80 && code <= 0xA4CF) ||
        (code >= 0xAC00 && code <= 0xD7A3) ||
        (code >= 0xF900 && code <= 0xFAFF) ||
        (code >= 0xFE10 && code <= 0xFE19) ||
        (code >= 0xFE30 && code <= 0xFE6F) ||
        (code >= 0xFF00 && code <= 0xFF60) ||
        (code >= 0xFFE0 && code <= 0xFFE6))
    {
        return 2;
    } // 한글, 한자, 일본어 등 넓은 글자는 2칸으로 계산

    return 1;
} // 영어, 숫자, 공백 등 일반 글자는 1칸으로 계산

int utf8_display_width(const char *text) // 문자열 전체가 화면에서 차지하는 칸 수 계산
{
    int width = 0;                                        // 화면 폭 누적 변수
    const unsigned char *p = (const unsigned char *)text; // 문자열을 한 바이트씩 확인하기 위한 포인터

    while (*p)
    {
        unsigned int code; // UTF-8 바이트를 유니코드 값으로 바꾼 결과

        if (*p < 0x80)
        {
            width++;
            p++;
        } // 영어, 숫자, 공백처럼 1바이트 문자인 경우
        else if ((*p & 0xE0) == 0xC0 && p[1] != '\0')
        {
            code = ((*p & 0x1F) << 6) | (p[1] & 0x3F);
            width += unicode_char_width(code);
            p += 2;
        } // 2바이트 UTF-8 문자인 경우
        else if ((*p & 0xF0) == 0xE0 && p[1] != '\0' && p[2] != '\0')
        {
            code = ((*p & 0x0F) << 12) | ((p[1] & 0x3F) << 6) | (p[2] & 0x3F);
            width += unicode_char_width(code);
            p += 3;
        } // 한글처럼 3바이트 UTF-8 문자인 경우
        else if ((*p & 0xF8) == 0xF0 && p[1] != '\0' && p[2] != '\0' && p[3] != '\0')
        {
            code = ((*p & 0x07) << 18) | ((p[1] & 0x3F) << 12) | ((p[2] & 0x3F) << 6) | (p[3] & 0x3F);
            width += unicode_char_width(code);
            p += 4;
        } // 4바이트 UTF-8 문자인 경우
        else
        {
            width++;
            p++;
        } // 깨진 문자나 예상하지 못한 문자는 1칸으로 처리
    }

    return width;
} // 문자열 화면 폭 계산 완료

void print_seat_cell(FILE *out, int seat, const char *name) // 자리표의 한 칸 출력
{
    int padding = NAME_COLUMN_WIDTH - utf8_display_width(name); // 이름 뒤에 붙일 공백 수 계산

    if (padding < 0)
    {
        padding = 0;
    } // 이름이 칸보다 긴 경우 공백을 추가하지 않음

    fprintf(out, "| %2d. %s", seat, name);
    for (int i = 0; i < padding; i++)
    {
        fputc(' ', out);
    } // 계산된 공백만큼 이름 뒤에 추가
    fprintf(out, " |"); // 자리 한 칸 마무리
}

void print_seat_map(FILE *out, char names[][20], int count) // 자리표 전체 출력
{
    for (int i = 0; i < count; i++)
    {
        print_seat_cell(out, i + 1, names[i]);

        if ((i + 1) % 6 == 0 || i == count - 1)
        {
            fprintf(out, "\n");
        } // 6자리마다 줄바꿈, 마지막 자리에서도 줄바꿈
    } // 자리표 출력 완료
}

void push(int n) // 삭제된 학생 자리 채우기용
{
    char x[20];
    for (int i = 0; i < n; i++)
    {
        if (strcmp(temp_students[i], "1") == 0) // 삭제된 학생 자리 확인
        {
            for (int j = i; j < n - 1; j++)
            {
                strncpy(x, temp_students[j + 1], sizeof(x) - 1);
                x[sizeof(x) - 1] = '\0';
                strncpy(temp_students[j], x, sizeof(temp_students[j]) - 1);
                temp_students[j][sizeof(temp_students[j]) - 1] = '\0';
            } // 삭제된 학생 자리 이후의 학생들을 한 칸씩 앞으로 이동
            strncpy(temp_students[n - 1], "1", sizeof(temp_students[n - 1]) - 1);
            temp_students[n - 1][sizeof(temp_students[n - 1]) - 1] = '\0'; // 마지막 자리에는 공백문자를 넣어 빈 자리 표시
        }
    } // 삭제된 학생 자리 채우기 완료
}

int main()
{
    int temp_menu = 0;
    int menu = 0;
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);
    srand((unsigned int)time(NULL));

    while (1)
    {
        clear_screen();
        print_title();
        print_menu();

        if (scanf("%d", &temp_menu) != 1)
        {
            printf("숫자만 입력하실 수 있습니다.\n");
            while (getchar() != '\n')
                ;
            Sleep(1000);
            continue;
        } // 숫자 외 입력 시 무한루프 방지

        if ((temp_menu >= 0 && temp_menu <= 9) || temp_menu == 524)
        {
            menu = temp_menu;
        }
        else
        {
            printf("잘못된 입력입니다. 다시 선택하세요.\n\n");
            Sleep(1000);
            continue;
        } // 없는 메뉴 입력 시 무한루프 방지

        clear_screen();

        switch (menu)
        {
        case 0:
            input_name();
            break;
        case 1:
            input_myClassName();
            break;
        case 2:
            random_seat();
            break;
        case 3:
            load_seat();
            wait_for_main();
            break;
        case 4:
            exchange_seat();
            break;
        case 5:
            fix_seat();
            break;
        case 6:
            add_student();
            break;
        case 7:
            remove_student();
            break;
        case 8:
            write();
            break;
        case 9:
            printf("프로그램을 종료합니다.\n");
            return 0;
        case 524:
            easter_egg();
            break;
        default:
            printf("잘못된 입력입니다. 다시 선택하세요.\n");
            Sleep(1000);
            break;
        }
    }
}

void input_name()
{
    int back = 1;

    for (int i = 0; i < 40; i++)
    {
        fixed_seats[i] = 0;
        fixed_students_name[i][0] = '\0';
    } // 고정된 자리 초기화

    do
    {
        printf("※ 이름 길이는 자리표에서 자동으로 정렬됩니다 ※\n");
        printf("※ 너무 긴 이름은 자리 칸이 넓어질 수 있습니다 ※\n");
        printf("학생 수 입력(1~40)> ");
        if (scanf("%d", &student_count) != 1)
        {
            student_count = -1;
        }
        while (getchar() != '\n')
            ;
    } while (student_count < 1 || student_count > 40); // 학생 수 입력 범위 확인

    for (int i = 0; i < student_count; i++)
    {
        int duplicate = 0;

        printf("%d번 학생 이름 입력> ", i + 1);
        fgets(students[i], 20, stdin);
        students[i][strcspn(students[i], "\n")] = '\0';

        for (int j = 0; j < i; j++)
        {
            if (strcmp(students[i], students[j]) == 0)
            {
                duplicate = 1;
                break;
            }
        } // 중복된 이름 확인

        if (duplicate)
        {
            printf("이미 등록된 이름입니다. 다시 입력해주세요.\n");
            i--;
            continue;
        } // 중복된 이름이 있을 경우 다시 입력
    } // 학생 이름 입력 완료

    printf("\n학생 등록이 완료되었습니다.\n");

    while (back)
    {
        printf("메인 화면으로 돌아가려면 0을 입력하세요> ");
        if (scanf("%d", &back) != 1)
        {
            while (getchar() != '\n')
                ;
        }
    }
}

void input_myClassName()
{
    int back = 1;

    char temp_names[30][20] = {
        "고희성", "곽현진", "김건우", "김나연", "김도윤", "김서윤",
        "김수훈", "나윤아", "류경민", "박시우", "박유찬", "박진서",
        "방재원", "손지원", "신동화", "신의진", "양하준", "오승후",
        "유하람", "이민제", "이유진", "이준서", "이지환", "정현우",
        "차예린", "최민영", "최성빈", "최정우", "현태윤", "홍의준"};

    for (int i = 0; i < 40; i++)
    {
        fixed_seats[i] = 0;
        fixed_students_name[i][0] = '\0';
    }

    for (int i = 0; i < 30; i++)
    {
        strcpy(students[i], temp_names[i]);
    } // 1-4반 학생 이름을 students 배열에 복사

    student_count = 30;
    printf("1-4반 학생 목록을 자동으로 등록하였습니다.\n");

    while (back)
    {
        printf("\n메인 화면으로 돌아가려면 0을 입력하세요> ");

        if (scanf("%d", &back) != 1)
        {
            while (getchar() != '\n')
                ;
        }
    }
}

void random_seat()
{
    int back = 1;

    if (student_count == 0)
    {
        printf("학생을 먼저 등록해주세요.\n");
        while (back)
        {
            printf("메인 화면으로 돌아가려면 0을 입력하세요> ");
            if (scanf("%d", &back) != 1)
            {
                while (getchar() != '\n')
                    ;
            }
        }
        return;
    }

    char result[40][20] = {0};
    char remain[40][20];
    int remain_count = 0;

    for (int i = 0; i < student_count; i++)
    {
        int is_fixed_student = 0;

        for (int j = 0; j < student_count; j++)
        {
            if (fixed_seats[j] &&
                strcmp(students[i], fixed_students_name[j]) == 0)
            {
                is_fixed_student = 1;
                break;
            }
        }

        if (!is_fixed_student)
        {
            strcpy(remain[remain_count++], students[i]);
        }
    }

    for (int i = remain_count - 1; i > 0; i--)
    {
        int j = rand() % (i + 1);

        char temp[20];
        strcpy(temp, remain[i]);
        strcpy(remain[i], remain[j]);
        strcpy(remain[j], temp);
    }

    for (int i = 0; i < student_count; i++)
    {
        if (fixed_seats[i])
        {
            strcpy(result[i], fixed_students_name[i]);
        }
    }

    int idx = 0;

    for (int i = 0; i < student_count; i++)
    {
        if (!fixed_seats[i])
        {
            strcpy(result[i], remain[idx++]);
        }
    }

    printf("\n[랜덤 자리 배치 완료]\n");
    print_seat_map(stdout, result, student_count);

    for (int i = 0; i < student_count; i++)
    {
        strcpy(students[i], result[i]);
    }

    while (back)
    {
        printf("\n메인 화면으로 돌아가려면 0을 입력하세요> ");

        if (scanf("%d", &back) != 1)
        {
            while (getchar() != '\n')
                ;
        }
    }
}

void load_seat()
{
    if (student_count == 0)
    {
        printf("등록된 학생이 없습니다.\n");
        return;
    } // 학생이 등록되지 않은 경우 자리 불러오기 불가

    printf("\n[현재 자리 배치]\n");
    print_seat_map(stdout, students, student_count);
}

void exchange_seat()
{
    int back = 1;
    int a, b;

    if (student_count == 0)
    {
        printf("학생을 먼저 등록해주세요.\n");
        while (back)
        {
            printf("\n메인 화면으로 돌아가려면 0을 입력하세요> ");
            if (scanf("%d", &back) != 1)
            {
                while (getchar() != '\n')
                    ;
            }
        }
        return;
    } // 학생 등록 여부 확인

    print_seat_map(stdout, students, student_count); // 확인용 현재 자리 배치 출력 완료

    printf("\n서로 교체할 자리 번호 두 개를 입력하세요(예> 1 3)> ");
    if (scanf("%d %d", &a, &b) != 2)
    {
        printf("잘못된 입력입니다. 두 숫자를 입력해야 합니다.\n");
        while (getchar() != '\n')
            ;
        while (back)
        {
            printf("메인 화면으로 돌아가려면 0을 입력하세요> ");
            if (scanf("%d", &back) != 1)
            {
                while (getchar() != '\n')
                    ;
            }
        }
        return;
    }

    if (a < 1 || a > student_count || b < 1 || b > student_count)
    {
        printf("잘못된 번호입니다. 1부터 %d 사이의 번호를 입력하세요.\n", student_count);
        while (back)
        {
            printf("메인 화면으로 돌아가려면 0을 입력하세요> ");
            if (scanf("%d", &back) != 1)
            {
                while (getchar() != '\n')
                    ;
            }
        }
        return;
    } // 입력된 자리 번호가 유효한지 확인

    if (fixed_seats[a - 1] || fixed_seats[b - 1])
    {
        printf("고정된 자리는 교환할 수 없습니다.\n");
        while (back)
        {
            printf("메인 화면으로 돌아가려면 0을 입력하세요> ");
            if (scanf("%d", &back) != 1)
            {
                while (getchar() != '\n')
                    ;
            }
        }
        return;
    } // 고정된 자리인지 확인

    char tmp[20];
    strcpy(tmp, students[a - 1]);
    strcpy(students[a - 1], students[b - 1]);
    strcpy(students[b - 1], tmp); // 자리 교환 완료

    printf("\n[자리 상호 교체 완료]\n");
    print_seat_map(stdout, students, student_count);

    while (back)
    {
        printf("메인 화면으로 돌아가려면 0을 입력하세요> ");
        if (scanf("%d", &back) != 1)
        {
            while (getchar() != '\n')
                ;
        }
    }
}

void fix_seat()
{
    int back = 1;
    int n;

    if (student_count == 0)
    {
        printf("학생을 먼저 등록해주세요.\n");
        while (back)
        {
            printf("\n메인 화면으로 돌아가려면 0을 입력하세요> ");
            if (scanf("%d", &back) != 1)
            {
                while (getchar() != '\n')
                    ;
            }
        }
        return;
    } // 학생 등록 여부 확인

    for (int i = 0; i < 40; i++)
    {
        fixed_seats[i] = 0;
        fixed_students_name[i][0] = '\0';
    } // 고정된 자리 초기화

    printf("※ 기존 고정 기록은 모두 삭제됩니다 ※\n");
    printf("고정하고 싶은 학생 수를 입력하세요(1~%d)> ", student_count);
    if (scanf("%d", &n) != 1)
    {
        printf("잘못된 입력입니다.\n");
        while (getchar() != '\n')
            ;
        while (back)
        {
            printf("\n메인 화면으로 돌아가려면 0을 입력하세요> ");
            if (scanf("%d", &back) != 1)
            {
                while (getchar() != '\n')
                    ;
            }
        }
        return;
    } // 숫자 외 입력 시 무한루프 방지
    while (getchar() != '\n')
        ;

    if (n < 1 || n > student_count)
    {
        printf("고정 학생 수는 1~%d명만 가능합니다.\n", student_count);
        while (back)
        {
            printf("\n메인 화면으로 돌아가려면 0을 입력하세요> ");
            if (scanf("%d", &back) != 1)
            {
                while (getchar() != '\n')
                    ;
            }
        }
        return;
    } // 고정 학생 수 유효 여부 확인

    for (int i = 0; i < n; i++)
    {
        int seat_num;
        char student_name[20];
        int found = 0;

        printf("\n[%d번째 고정 설정]\n", i + 1);

        printf("고정할 자리 번호(1~%d)를 입력하세요> ", student_count);
        if (scanf("%d", &seat_num) != 1)
        {
            printf("숫자만 입력 가능합니다.\n");
            while (getchar() != '\n')
                ;
            i--;
            continue;
        } // 숫자 외 입력 방지
        while (getchar() != '\n')
            ;

        if (seat_num < 1 || seat_num > student_count)
        {
            printf("유효하지 않은 자리 번호입니다.\n");
            i--;
            continue;
        } // 자리 번호 유효 여부 확인

        if (fixed_seats[seat_num - 1])
        {
            printf("이미 고정된 자리입니다.\n");
            i--;
            continue;
        } // 이미 고정된 자리인지 확인

        printf("고정할 학생 이름을 입력하세요> ");
        fgets(student_name, 20, stdin);
        student_name[strcspn(student_name, "\n")] = '\0';

        for (int j = 0; j < student_count; j++)
        {
            if (strcmp(student_name, students[j]) == 0)
            {
                found = 1;
                break;
            } // 입력된 학생 이름이 등록된 학생 목록에 있는지 확인
        }

        if (!found)
        {
            printf("등록되지 않은 학생입니다.\n");
            i--;
            continue;
        } // 입력된 학생 이름이 등록된 학생 목록에 없는 경우 다시 입력

        for (int j = 0; j < student_count; j++)
        {
            if (fixed_seats[j] && strcmp(fixed_students_name[j], student_name) == 0)
            {
                printf("이미 다른 자리에 고정된 학생입니다.\n");
                found = 0;
                break;
            }
        } // 입력된 학생 이름이 이미 다른 자리에 고정된 학생인지 확인

        if (!found)
        {
            i--;
            continue;
        } // 입력된 학생 이름이 이미 다른 자리에 고정된 학생인 경우 다시 입력

        fixed_seats[seat_num - 1] = 1;
        strcpy(fixed_students_name[seat_num - 1], student_name);

        printf("%s 학생이 %d번 자리에 고정되었습니다.\n",
               student_name, seat_num);
    } // 자리 고정 설정 완료

    while (back)
    {
        printf("\n메인 화면으로 돌아가려면 0을 입력하세요> ");

        if (scanf("%d", &back) != 1)
        {
            while (getchar() != '\n')
                ;
        }
    }
}

void add_student()
{
    int back = 1;
    char plstudent[20];
    if (student_count >= 40)
    {
        printf("제한 인원 40명으로 학생 추가가 불가능합니다.\n");
        while (back)
        {
            printf("\n메인 화면으로 돌아가려면 0을 입력하세요> ");
            if (scanf("%d", &back) != 1)
            {
                while (getchar() != '\n')
                    ;
            }
        }
        return;
    } // 학생 수가 40명 이상인 경우 추가 불가
    getchar();                                              // 버퍼 초기화
    memcpy(temp_students, students, sizeof(temp_students)); // 기존 학생 배열을 임시 배열에 복사

    while (1)
    {
        printf("※ 이름 길이는 자리표에서 자동으로 정렬됩니다 ※\n");
        printf("※ 너무 긴 이름은 자리 칸이 넓어질 수 있습니다 ※\n");
        printf("추가할 학생 입력> ");
        fgets(plstudent, 20, stdin);
        plstudent[strcspn(plstudent, "\n")] = '\0';

        int is_duplicate = 0;
        for (int j = 0; j < student_count; j++)
        {
            if (strcmp(students[j], plstudent) == 0)
            {
                is_duplicate = 1;
                break;
            }
        } // 입력된 학생 이름이 기존 학생 배열에 있는지 확인

        if (is_duplicate)
        {
            printf("이미 등록된 이름입니다. 다시 입력해주세요.\n\n"); // 같은 번호를 다시 입력받도록 되돌림
            continue;
        }
        else
        {
            break;
        }
    } // 학생 이름 중복 확인 및 입력 완료

    strncpy(temp_students[student_count], plstudent, sizeof(temp_students[student_count]) - 1); // 임시 배열에 새로운 학생 이름 추가
    temp_students[student_count][sizeof(temp_students[student_count]) - 1] = '\0';              // 문자열 끝에 공백 문자 추가

    memcpy(students, temp_students, sizeof(students)); // 임시 배열을 기존 학생 배열에 복사
    student_count++;
    load_seat();

    while (back)
    {
        printf("\n메인 화면으로 돌아가려면 0을 입력하세요> ");
        if (scanf("%d", &back) != 1)
        {
            while (getchar() != '\n')
                ;
        }
    }
}

void remove_student()
{
    int back = 1;
    if (student_count == 0)
    {
        printf("제거 가능한 학생이 없습니다.\n");
        while (back)
        {
            printf("\n메인 화면으로 돌아가려면 0을 입력하세요> ");
            if (scanf("%d", &back) != 1)
            {
                while (getchar() != '\n')
                    ;
            }
        }
        return;
    } // 학생 수가 0명인 경우 제거 불가
    load_seat();
    char rmname[20];
    getchar();
    memcpy(temp_students, students, sizeof(temp_students));
    int roof = 1;
    while (roof)
    {
        printf("\n제거할 학생을 입력하세요(종료하려면 '0' 입력): ");
        fgets(rmname, 20, stdin);
        rmname[strcspn(rmname, "\n")] = '\0';

        if (strcmp(rmname, "0") == 0)
        {
            break;
        }

        int found = 0;
        for (int i = 0; i < student_count; i++)
        {
            if (strcmp(temp_students[i], rmname) == 0)
            {
                fixed_seats[i] = 0;
                fixed_students_name[i][0] = '\0';

                strncpy(temp_students[i], "1", sizeof(temp_students[i]) - 1);
                push(student_count);
                student_count--;
                found = 1;
                roof = 0;
                break;
            }
        }
        if (!found)
        {
            printf("등록되어 있지 않은 학생입니다. 다시 입력해주세요.\n");
        }
    } // 학생 제거 완료 후 자리 재배치
    memcpy(students, temp_students, sizeof(students));
    load_seat();

    while (back)
    {
        printf("\n메인 화면으로 돌아가려면 0을 입력하세요> ");
        if (scanf("%d", &back) != 1)
        {
            while (getchar() != '\n')
                ;
        }
    }
}

void write()
{
    int back = 1;
    FILE *fp;

    fp = fopen("student_seat.txt", "w");

    if (fp == NULL)
    {
        printf("파일열기 실패\n");
        return;
    }
    else
    {
        printf("파일열기 성공\n");
    }

    fprintf(fp, "[자리 배치도]\n");
    print_seat_map(fp, students, student_count);

    fclose(fp);

    while (back)
    {
        printf("\n메인 화면으로 돌아가려면 0을 입력하세요> ");
        if (scanf("%d", &back) != 1)
        {
            while (getchar() != '\n')
                ;
        }
    }
}

void easter_egg()
{
    int back = 1;
    FILE *fp = fopen("skyman.txt", "r");

    if (fp == NULL)
    {
        printf("이스터에그 파일을 찾을 수 없습니다.\n");
        while (back)
        {
            printf("\n메인 화면으로 돌아가려면 0을 입력하세요> ");
            if (scanf("%d", &back) != 1)
            {
                while (getchar() != '\n')
                    ;
            }
        }
        return;
    }

    printf("\n");

    int ch;
    int count = 0;

    while ((ch = fgetc(fp)) != EOF)
    {
        putchar(ch);
        fflush(stdout);

        count++;

        if (count >= 5)
        {
            Sleep(1);
            count = 0;
        }
    }

    fclose(fp);
    printf("\n");

    while (back)
    {
        printf("\n메인 화면으로 돌아가려면 0을 입력하세요> ");
        if (scanf("%d", &back) != 1)
        {
            while (getchar() != '\n')
                ;
        }
    }
}