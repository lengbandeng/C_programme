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
    //选择排序：从索引0开始，拿每一个索引的值取跟后面的元素一次比较，小的放前面，大的放后面

    
    int arr []={3,2,1,5,4};

    int len=sizeof(arr)/sizeof(int);

    //比较

    for (int j=0;j<len-1;j++)
    {
        for (int i=j+1;i<len;i++)
        {
            if (arr [j]>arr [i])
            {
                int temp=arr[j];
                arr [j]=arr [i];
                arr [i]=temp;//每轮筛选，最小的回到前面
            }
        }

    }

    printArr(arr,len);

    return 0;

}