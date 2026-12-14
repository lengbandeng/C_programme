#include <stdio.h>

int main()
{
    //判断整数是否是2的幂次方

    //录入整数
    int number;
    printf("请输入一个整数：");
    scanf("%d",&number);

    //循环结束的条件
    //1.不断除以2得到结果1
    //2.无法整除2时

    //利用循环除以2
    while (number>1 && number%2==0)
    {
        number=number/2;
    }

    //判断
    if (number==1)
    {
        printf("yes\n");
    }
    else
    {
        printf("no\n");
    }

    return 0;
}