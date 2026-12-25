#include <stdio.h>

//define定义宏
#define SQUARE(x) ((x)*(x)) 

int main()
{
    int a=5;
    int r=SQUARE(a);
    printf("res=%d\n",r);
    return 0;
} 