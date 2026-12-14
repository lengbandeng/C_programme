#include <stdio.h>

void sum(int num1,int num2)
{
    int sum=num1+num2;

    printf("求和结果%d",sum);
}

//形参和实参必须一一对应


int main()
{
    //计算随机输入的两个数的和

    sum(1,2);

    return 0;
}