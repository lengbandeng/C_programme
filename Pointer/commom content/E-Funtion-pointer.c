#include <stdio.h>

int add(int num1,int num2);
int substract(int num1,int num2);
int mutiply(int num1,int num2);
int divide(int num1,int num2);



int main()
{
    /*
    定义加减乘除四个函数，键盘录入三个数字，前两个表示计算的数，后一个表示调用的算法函数
    */

    //定义数组装进函数指针(函数指针数组)
    //只有形参完全相同且返回值类型相同的函数才能放进同一个函数指针数组。

    int (*arr[4])(int,int)={add,substract,mutiply,divide};

    //录入数据
    int num1;
    int num2;
    int choose;
    printf("请输入两个整数:\n");
    scanf("%d%d",&num1,&num2);
    printf("请选择算法:1.加 2.减 3.乘 4.除\n");
    scanf("%d",&choose);

    //根据选择调用函数
    int res=arr[choose -1](num1,num2);

    printf("结果是:%d\n",res);

    return 0;



}

int add(int num1,int num2)
{
    return num1+num2;
}

int substract(int num1,int num2)
{
    return num1-num2;
}

int mutiply(int num1,int num2)
{
    return num1*num2;
}

int divide(int num1,int num2)
{
    return num1/num2;
}