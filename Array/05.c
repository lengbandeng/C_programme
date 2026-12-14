#include <stdio.h>


void printArr(int arr[],int len)
{
    /*
    
    数组作为函数参数时，实际上传递的是数组首地址，若要用函数遍历，需要加上数组的长度
    定义处：arr是完整数组
    函数中arr：只是变量，用来记录数组的首地址

    */
    for (int i=0;i<len;i++)
    {
        printf("%d\n",arr[i]);
    }
}


int main()
{
    //利用函数遍历数组

    int arr[]={1,2,3,4,5};

    int len=sizeof(arr)/sizeof(int);


    printArr(arr,len);

    return 0;
}