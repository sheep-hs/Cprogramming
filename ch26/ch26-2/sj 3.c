// **********************************************
// 제   목  :  실습과제 3 코드
// 날   짜  :  2026년 12월 2일
// 작성자   :  2600115  양효선
// **********************************************
#define _CRT_SECURE_NO_WARNINGS
#pragma warning(disable:6031)
#include <stdio.h>
int main() 
{
    #if defined(_WIN32) || defined(_WIN64)
        printf("Windows 환경에서 실행 중입니다.\n");
    #elif defined(__APPLE__)
        printf("macOS 환경에서 실행 중입니다.\n");
    #elif defined(__linux__)
        printf("Linux 환경에서 실행 중입니다.\n");
    #else
        printf("알 수 없는 운영체제입니다.\n");
    #endif
    return 0;
}

