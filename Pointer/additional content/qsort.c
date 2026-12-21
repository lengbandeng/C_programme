//使用qsort进行排序,基于回调函数的快排

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

//要求:比较方法的返回值要体现数据的大小关系,通常以正负体现
int cmp_int(const void* p1,const void* p2)//升序，降序调换顺序即可
{
    const int* ptr1=p1;
    const int* ptr2=p2;
    return (*ptr1)-(*ptr2);
}

void printArr(int* arr,int len)
{
    for(int i=0;i<len;i++)
    {
        printf("%d ",arr[i]);
    }
}

void test1()
{
    int arr[]={9,6,7,3,5,4,8,1,2};//测试一:对数组升序
    int size=sizeof(arr)/sizeof(int);
    qsort(arr,size,sizeof(int),cmp_int);
    printArr(arr,size);
}

struct Stu
{
    char name[10];
    int age;
};

//按年龄大小排序
int cmp_by_age(const void*p1,const void* p2)
{
    const struct Stu *ptr1=p1;const struct Stu *ptr2=p2;
    return (ptr1 -> age)-(ptr2 -> age);
}

//按照姓氏首字母排序
int cmp_by_name(const void*p1,const void* p2)
{
    const struct Stu *ptr1=p1;const struct Stu *ptr2=p2;
    return strcmp(ptr1 -> name,ptr2 ->name);
}

void test2()
{
    struct Stu arr1[]={{"zhangsan",18},{"lisi",30},{"wangwu",22}};
    int size=sizeof(arr1)/sizeof(arr1[0]);
    qsort(arr1,size,sizeof(arr1[0]),cmp_by_name);
}

int main()
{
    test2();
    return 0;
}