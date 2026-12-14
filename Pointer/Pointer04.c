#include <stdio.h>

int remain(int num1, int num2,int* res);

int main()
{
    //指针：将函数结果和计算状态分开
    //定义函数，将两数相除，获取余数

    int a=10;
    int b=3;
    int res;

    //获取余数
    int c=remain(a,b,&res);

    //判断计算状态。如果除数不为零，则正常输出余数，否则为空
    if (c==0)
    {
        printf("余数是：%d",res);
    }
    else
    {
        printf("除数为0不合法");
    }

    return 0;
}


//返回值：表示计算状态 0正常，1不正常
int remain(int num1, int num2,int* res)
{
    if (num2==0)
    {
        //除数为0，程序异常停止
        return 1;
    }
    *res=num1%num2;
    return 0;
}