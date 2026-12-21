#include <stdio.h>

int main()
{
    /*二维数组的定义与遍历*/
    //定义格式2 + 索引遍历

    int arr1[3]={1,2,3};
    int arr2[5]={1,2,3,4,5};
    int arr3[9]={1,2,3,4,5,6,7,8,9};


    //预先计算每个数组长度
    int len1=sizeof(arr1)/sizeof(int);
    int len2=sizeof(arr2)/sizeof(int);
    int len3=sizeof(arr3)/sizeof(int);

    //存入长度
    int len[3]={len1,len2,len3};

    int* arr[3]={arr1,arr2,arr3};//此时存储的是数组的内存地址，因此要用int * -> “指针数组”

    /*
    该定义下，二维数组存放的是一维数组的内存地址
    */

    for (int i=0;i<3;i++)
    {
        for(int j=0;j<len[i];j++)
        {
            printf("%d ",arr[i][j]);
        }
        printf("\n"); 
    }

    return 0;


}