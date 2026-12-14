#include <stdio.h>

int main()
{
    //模拟体温检测系统
    double temp;
    printf("请输入体温：");
    scanf("%lf",&temp);

    if (temp>37.5)
    {
        printf("温度异常请接受检查");

    }
    return 0;
}