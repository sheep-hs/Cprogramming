// **********************************************
// 제   목  :  실습과제 1 코드
// 날   짜  :  2026년 12월 2일
// 작성자   :  2600115  양효선
// **********************************************
#include <stdio.h>
#define ADD(a, b) ((a) + (b))
#define SQUARE(x) ((x) * (x))
#define SUM_OF_SQUARES(a, b) ADD(SQUARE(a), SQUARE(b))

int main(void) 
{
    int result = SUM_OF_SQUARES(1 + 2, 3); 
    printf("결과: %d\n", result);
    return 0;
}
