//赋值运算符

#include <stdio.h>

int main()
{
    //+=
    //左边和右边进行相加，结果赋值给左边，对右边没有影响

    int a=10;
    int b=5;
    a+=b;//a=a+b
    printf("a=%d\n",a);
    printf("b=%d\n",b);

    //-= *= /= %= 规则同上

    
    return 0;
}