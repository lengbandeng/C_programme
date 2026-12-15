//memcpy和memmove函数

#include <stdio.h>
#include <string.h>

int main()
{
    int arr1[]={1,2,3,4,5,6,7};
    int arr2[10]={0};          //arr1 和 arr2  内存没有重叠，用memcpy
    memcpy(arr2,arr1,4*sizeof(int));
    int len1=sizeof(arr1)/sizeof(int);
    int len2=sizeof(arr2)/sizeof(int);
    for(int i=0;i<len2;i++)
    {
        printf("%d ",arr2[i]);
    }

    printf("\n");
    printf("=======\n");

    memmove(arr1+2,arr1,4*sizeof(int));  //arr1自身内存有重叠部分，用memmove
    for(int j=0;j<len1;j++)
    {
        printf("%d ",arr1[j]);
    }
    return 0;
}