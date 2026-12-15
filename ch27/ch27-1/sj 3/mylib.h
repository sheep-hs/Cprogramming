// **********************************************
// 제  목  :  실습과제3 소스코드
// 날  짜  :  2026년 12월10일
// 작성자  :  2600115 양효선
// **********************************************
#ifndef _MYLIB_H_
#define _MYLIB_H_

typedef struct student
{
	char name[20];
	int score;
}Infor;
void get_data(Infor* str);
Infor get_first(Infor* str);

#endif
