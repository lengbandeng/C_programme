#include <stdio.h>

int main()
{
    //定义变量
    int a;
    int b;

    //录入数据
    printf("请输入两个整数：");
    scanf("%d %d", &a, &b);
    //录入参数要与scan保持一致，比如此处应该输入"1空格2",一般用空格

    //求和
    printf("两者的和是:%d\n",a+b);

    return 0;
}