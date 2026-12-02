// **********************************************
// 제   목  :  실습과제 4 코드
// 날   짜  :  2026년 12월 2일
// 작성자   :  2600115  양효선
// **********************************************
#include <stdio.h>
#define DEBUG
#define TEST
int main() {
#if (defined DEBUG || degined TEST) && !defined (VERSION_1)
	printf("Debug\n");
#endif
	return 0;
}
