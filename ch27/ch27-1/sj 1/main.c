// **********************************************
// 제  목  :  실습과제1 소스코드
// 날  짜  :  2026년 12월10일
// 작성자  :  2600115 양효선
// **********************************************
#include "mylib.h"
int main()
{
	int a, b, max;
	a = input_data();
	b = input_data();
	max = bigger_data(a, b);
	print_data(max);
	return 0;
}
