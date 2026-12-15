// **********************************************
// 제  목  :  실습과제3 소스코드
// 날  짜  :  2026년 12월10일
// 작성자  :  2600115 양효선
// **********************************************
#include <stdio.h>
#include "mylib.h"
int main(void)
{
	Infor lst[3];
	Infor first;
	get_data(lst);
	first = get_first(lst);
	printf("제일 앞에 나오는 이름은 %s, 점수는 %d점\n", first.name, first.score);
	return 0;
}
