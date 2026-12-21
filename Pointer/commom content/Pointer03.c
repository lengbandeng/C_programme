#include <stdio.h>

void min_max(int arr[],int len,int* min,int* max);

int main()
{
    //定义函数，返回数组最大值和最小值
    //利用指针返回函数多个值

    //定义数组
    int arr[] = {33, 5, 22, 44, 55};
    //求长度
    int len = sizeof(arr) / sizeof(int);

    //求最值
    int max = arr[0];
    int min = arr[0];

    min_max(arr,len,&min,&max);//赋值到对应地址

    printf("max = %d\n", max);
    printf("min = %d\n", min);

    return 0;
}

void min_max(int arr[],int len,int* min,int* max)
{
    //求一个数组中的最值


    //定义临时最大值，以便后续比较和更新
    *max = arr[0];
    *min= arr [0];

    for (int i = 1; i < len; i++)//i为索引，在该情况下可以为0也可以为1
    {
        if (arr[i] > *max)
        {
            *max = arr[i];
        }
    }

    for (int i = 1; i < len; i++)//i为索引，在该情况下可以为0也可以为1
    {
        if (arr[i] < *min)
        {
            *min = arr[i];
        }
    }

}