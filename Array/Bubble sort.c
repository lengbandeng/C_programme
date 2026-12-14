#include <stdio.h>

void printArr(int arr [],int len)
{
    for (int i=0;i<len ;i++)
    {
        printf("%d\n",arr [i]);
    }
}


int main()
{
    //冒泡排序：相邻数据两两比较，小的在前，大的在后

    int arr []={3,2,1,5,4};

    int len=sizeof(arr)/sizeof(int);

    for (int i=0;i<len;i++)
    {
        for (int j=0;j<len-1-i;j++)//-1注意索引越界
        {
            //两两比较
            if (arr [j]>arr [j+1])//注意索引越界
            {
                int temp=arr [j];
                arr [j]=arr [j+1];
                arr [j+1]=temp;//每轮筛选，最大的都会排后面
            }
        }
    
    }

    //遍历结果
    printArr(arr,len);

    return 0;
    
}


