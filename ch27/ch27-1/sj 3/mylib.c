// **********************************************
// 제  목  :  실습과제3 소스코드
// 날  짜  :  2026년 12월10일
// 작성자  :  2600115 양효선
// **********************************************
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <string.h>
#include "mylib.h"
void get_data(Infor* str)
{
	int i;
	for (i = 0; i < 3; i++)
	{
		printf("이름을 입력하시오: ");
		scanf("%s", str[i].name);
		printf("점수를 입력하시오: ");
		scanf("%d", &str[i].score);
	}
}
Infor get_first(Infor* str)
{
	int i, first = 0;
	for (i = 1; i < 3; i++)
	{
		if (strcmp(str[i].name, str[first].name) < 0)
			first = i;
	}
	return str[first];
}
