#include <stdio.h>

int main()
{
    //指针运算有意义的操作

    //加法前提条件：内存空间是连续的 ——> 数组
    int arr[]={1,2,3,4,5};


    int *p1=&arr[0];
    printf("%d\n",*p1);//通过内存地址获取数据
    printf("%d\n",*(p1+1));

    //指针和指针相减求出间隔了几个单位的步长
    int *p2=&arr[4];
    printf("%d\n",p2-p1);
    printf("%p\n",p1);
    printf("%p\n",p2);
    
    
    return 0;
}