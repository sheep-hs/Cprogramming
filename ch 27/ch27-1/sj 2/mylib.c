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
double calc(int x)
{
	return 1.5 * x * x * x - 3 * x + 0.7;
}
void print_data(double calc)
{
	printf("%lf\n", calc);
}
