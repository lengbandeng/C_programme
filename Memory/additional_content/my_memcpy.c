//模拟实现memcpy和memmove

#include<stdio.h>

void *my_memcpy(void *dst,const void*src,size_t num)  //不支持重叠
{
    if(dst ==NULL || src==NULL)
    {
        printf("invalid");
        return NULL;
    }
    unsigned char *d=(unsigned char *)dst;
    const unsigned char *s=(const unsigned char *)src;
    for(size_t i=0;i<num;i++)
    {
        d[i]=s[i];
    }
    return dst;
}

void *my_memmove(void *dst,const void *src,size_t num) // 处理重叠的情况
{
    if(dst ==NULL || src==NULL)
    {
        printf("invalid");
        return NULL;
    }
    unsigned char *d=(unsigned char *)dst;
    const unsigned char *s=(const unsigned char *)src;
    if(d==s || num==0)
    {
        return dst;
    }
    //如果(首地址)dst在src的前面，那么从前往后拷贝
    if(d<s)
    {
        for(size_t i=0;i<num;i++)
        {
            d[i]=s[i];
        }
        return dst;
    }
    //如果(首地址)dst在src后面，那么从后往前拷贝
    if(d>s)
    {
        for(size_t j=num;j>0;j--)
        {
            d[j-1]=s[j-1];
        }
        return dst;
    }
}

int main()
{
    int arr1[]={1,2,3,4,5,6,7};
    int arr2[10]={0};          
    int arr3[]={1,2,3,4,5,6,7,8};
    my_memcpy(arr2,arr1,4*sizeof(int));
    int len1=sizeof(arr1)/sizeof(int);
    int len2=sizeof(arr2)/sizeof(int);
    int len3=sizeof(arr3)/sizeof(int);
    for(int i=0;i<len2;i++)
    {
        printf("%d ",arr2[i]);
    }
    printf("\n");
    printf("=======\n");

    my_memmove(arr1+2,arr1,4*sizeof(int));  //前重叠
    my_memmove(arr3,arr3+2,4*sizeof(int));  //后重叠
    for(int j=0;j<len1;j++)
    {
        printf("%d ",arr1[j]);//expected: 1 2 1 2 3 4 7
    }
    printf("\n");
    printf("=======\n");
    for(int j=0;j<len3;j++)
    {
        printf("%d ",arr3[j]);//expected: 3 4 5 6 5 6 7 8
    }
    return 0;
}