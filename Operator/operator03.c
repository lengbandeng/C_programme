#include <stdio.h>

int main()
{
    //需求：录入三位数，拆分成个位、十位、百位
    int num;
    printf("请输入一个三位数：");
    scanf("%d",&num);

    //拆分
    //个位
    int gewei=num%10;
    //十位
    int shiwei=num/10%10;
    //百位
    int baiwei=num/100;

    printf("个位：%d\n""十位：%d\n""百位：%d\n",gewei,shiwei,baiwei);

    return 0;
}