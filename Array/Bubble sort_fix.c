#include <stdio.h>

void printArr(int arr [],int len)
{
    for (int i=0;i<len ;i++)
    {
        printf("%d ",arr [i]);
    }
}

void bubble_sort(int* arr,int size);

int main()
{
    //冒泡排序：相邻数据两两比较，升序排序
    int arr []={3,2,1,5,4};
    int len=sizeof(arr)/sizeof(int);
    bubble_sort(arr,len);
    //遍历结果
    printArr(arr,len);
    return 0; 
}

void bubble_sort(int* arr,int size)
{
    for(int i=0;i<size-1;i++)  //n个数只需要n-1次轮排
    {
        int flag=1; //flag做状态标识(bool)标记是否有序
        for(int j=0;j<size-i-1;j++)  //n个数，要和n-1个数比较，下一轮和n-2比较,n-3,...
        {
            if(arr[j]>arr[j+1])
            {
                flag=0;
                int temp=arr[j];
                arr[j]=arr[j+1];
                arr[j+1]=temp;
            }
        }
        if(flag==1) //交换之后flag没变，说明空转，排序结束
        {
            break;
        }
    }
}
