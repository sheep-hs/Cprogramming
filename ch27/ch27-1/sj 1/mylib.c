// **********************************************
// 제  목  :  실습과제1 소스코드
// 날  짜  :  2026년 12월10일
// 작성자  :  2600115 양효선
// **********************************************
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
int input_data()
{
	int n;
	printf("정수를 입력하시오: ");
	scanf("%d", &n);
	return n;
}
int bigger_data(int a, int b)
{
	int max = a;
	if (max < b)
		max = b;
	return max;
}
void print_data(int max)
{
	printf("가장 큰 정수는 %d입니다.\n", max);
}
