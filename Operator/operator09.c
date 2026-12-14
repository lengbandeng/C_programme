//三元运算符
//格式：关系表达式？表达式1：表达式2
//成立，表达式1就是结果；不成立，表达式2就是结果

#include <stdio.h>

int main()
{
    //获取两个变量中的较大者
    int a=10;
    int b=20;

    int larger=a>b?a:b;
    printf("larger=%d\n",larger);

    //获取三个变量中的较大者
    int c=30;

    //先求出两个数据的较大值

    int d=a>b?a:b;

    //再求其与第三者的较大值

    int max=d>c?d:c;
    printf("较大者是：%d\n",max);

    return 0;
}
