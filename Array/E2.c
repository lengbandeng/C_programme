#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
    //生成10个1-100的随机数存入数组，并求和

    //定义数组
    int arr [10]={0};

    int len=sizeof(arr)/sizeof(int);

    //生成随机数
    srand(time(NULL));

    for(int i=0;i<len;i++)//既是索引，又是随机数个数
    {
        int num=rand()%100+1;

        arr [i]=num;//赋值给数组

    }

    //求和

    //定义求和变量
    int sum=0;

    //获取每个数组元素
    for (int j=0;j<len;j++)
    {
    
        int element=arr [j];

        //求和
        sum=sum+element;
    }

    printf("数组求和结果%d\n",sum);

    return 0;
}