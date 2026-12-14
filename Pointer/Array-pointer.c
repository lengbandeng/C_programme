#include <stdio.h>

int main()
{
    //利用指针遍历数组

    //定义数组
    int arr[]={10,20,30,40,50};
    int len=sizeof(arr)/sizeof(int);

    //获取数组指针：数组的首地址
    int *p1=arr; //法二：int *p1=&arr[0]

    for (int i=0;i<len;i++)
    {
        printf("%d\n",*p1);
        *p1++;
    }

    return 0;
}