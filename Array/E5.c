#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void printArr(int arr [],int len)
{
    for (int i=0;i<len ;i++)
    {
        printf("%d\n",arr [i]);
    }
}

int main()
{
    //随机打乱数组数据

    //定义数组
    int arr []={1,2,3,4,5};

    int len=sizeof(arr)/sizeof(int);

    //遍历数组
    printf("原数组：\n");
    printArr(arr,len);

    //获取随机索引
    srand(time(NULL));

    //打乱顺序
    for (int i=0;i<len;i++)
    {
        int index=rand()%len;
        
        int temp=arr [i];
        arr [i]=arr [index];
        arr [index]=temp;
    }

    //查看结果
    printf("---新数组----\n");
    printArr(arr,len);

    return 0;
}