#include <stdio.h>

int order(int arr[],int len,int num);

int main()
{
    //基本查找

    int arr []={11,22,33,44,55};

    int len=sizeof(arr)/sizeof(int);

    int num;
    printf("请输入你要查找的数据：\n");
    scanf("%d",&num);

    //调用查找
    int index=order(arr,len,num);
    printf("该数据的下标是：%d\n",index);

    return 0;
}

//函数：查找数据
int order(int arr[],int len,int num)
{
    for (int i=0;i<len;i++)
    {
        if(arr [i]==num)
        {
            return i;
        }

    }
    return -1;//-1表示不存在
}