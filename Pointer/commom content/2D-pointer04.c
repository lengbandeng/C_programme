#include <stdio.h>

int main()
{
    /*二维数组的定义与遍历*/
    //定义格式2+指针遍历

    int arr1[3]={1,2,3};
    int arr2[5]={1,2,3,4,5};
    int arr3[9]={1,2,3,4,5,6,7,8,9};

    //三个数组存入二维数组
    int *arr[3]={arr1,arr2,arr3};

    //预先计算每个数组长度
    int len1=sizeof(arr1)/sizeof(int);
    int len2=sizeof(arr2)/sizeof(int);
    int len3=sizeof(arr3)/sizeof(int);

    //存入长度
    int len[3]={len1,len2,len3};

    //获取指针
    int** p=arr;//第一个*表示数组的元素类型，第二个*表示标记定义一个内存地址

    for (int i=0;i<3;i++)
    {
        for (int j=0;j<len[i];j++)
        {
            printf("%d ",*(*p+j));//利用偏移量 + 解引用  先解二维->一维内存地址，再解引用 ->一维数组的元素
        }
        //遍历完一次一维数组,换行
        printf("\n");
        //移动二维数组指针，遍历下一个数组
        p++;
    }
    return 0;


}   