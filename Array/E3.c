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

    //求数组元素的平均数
    double average=sum/10.0;//（如果数组长度改变，也可以强转  “(double) len”

    printf("平均数是：%lf\n",average);

    //统计比平均数小的数据个数
    //计数器
    int count=0;

    //判断比较
    for (int k=0;k<len;k++)
    {
        int num1= arr[k];
        if (num1<average)
        {
            count++;
        }

    }

    printf("比平均数小的数据个数为:%d\n",count);

    return 0;
}