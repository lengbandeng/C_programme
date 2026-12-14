#include <stdio.h>


//计算1-10的权次方和（1**1+2**2+...）
int main()
{
    //定义累加变量
    long long sum=0;

    //计算权次方
    for(int i=1;i<=10;i++)//外循环表示1-10
    {
        long long pro=1;
        for (int j=1;j<=i;j++)//内循环表示乘以几次（权次方）
        {
            pro=pro*i;
        }

        sum=sum+pro;
    }

    printf("最终结果为%lld",sum);

    return 0;
}