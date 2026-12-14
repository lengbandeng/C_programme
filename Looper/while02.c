#include <stdio.h>

int main()
{
    //记录折纸次数，初始厚度0.1mm，要达到珠峰高度8844430mm

    //初始厚度
    double thickness=0.1;

    //记录折叠次数
    int counter=0;

    //开始累加记录次数
    while(thickness<=8844430)
    {
        thickness=thickness*2;
        counter++;
    }

    //输出结果
    printf("折叠次数为：%d",counter);

    return 0;
}