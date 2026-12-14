//多文件函数声明和定义

#include<stdio.h>
#include "calculator.h"

int main()
{
    int a,b;
    scanf("%d%d",&a,&b);
    int c=Add(a,b);
    printf("%d\n",c);
    return 0;
}