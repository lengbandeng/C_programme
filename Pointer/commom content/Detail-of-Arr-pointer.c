#include <stdio.h>

int main()
{

    //定义数组
    int arr[]={10,20,30,40,50};
    int len=sizeof(arr)/sizeof(int);

    //sizeof运算，arr不会退化
    printf("%zu\n",sizeof(arr));

    //&arr获取地址时，不会退化，仍然是数组整体

    //查内存地址
    printf("内存地址:%p\n",arr);
    printf("内存地址:%p\n",&arr);

    //查步长
    printf("%p\n",arr+1);
    printf("%p\n",&arr+1);

    return 0;



}