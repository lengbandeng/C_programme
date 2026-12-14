#include <stdio.h>

int main()
{
    //数组的元素获取
    int arr1 []={1,2,3,4,5};

    //获取
    printf("%d\n",arr1 [4]);

    //修改
    int num1=arr1 [2]=6;

    printf("%d\n",arr1 [2]);

    return 0;


}