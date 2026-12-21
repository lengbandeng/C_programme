#include <stdio.h>

void swap(void* p1,void* p2,int len);

int main()
{
    int a=10;
    short b=5;

    int *p1=&a;
    short *p2=&b;

    printf("%d\n",*p1);
    printf("%d\n",*p2);

    //由于不同类型的指针（数据）是不能互相赋值的（会强转导致数据丢失）
    //使用void可以接受任意类型指针的内存地址

    void *p3=p1;
    void *p4=p2;
    //缺点：不能获取变量的数据，也无法计算；

    // printf("%d\n",*p3);
    // printf("%d\n",*p4);  这两行会报错

    //调用函数交换数据
    int c=100;
    int d=200;

    swap(&c,&d,4);//int是4字节
    printf("c=%d\nd=%d\n",c,d);

    long long j=300;
    long long k=400;

    swap(&j,&k,8);//long long 8字节
    printf("j=%d\nk=%d",j,k);

    return 0;

}

//函数：交换变量记录的数据
//修改一下通用性，使得各类型数据均可以使用
void swap(void* p1,void* p2,int len)//len表示步长，跟数据类型有关
{
    char *pc1=p1;
    char *pc2=p2;
    //以字节为单位，一个字节一个字节的交换

    char temp=0;
    for (int i=0;i<len;i++)
    {
        temp=*pc1; 
        *pc1=*pc2;
        *pc2=temp;

        pc1++;
        pc2++;
    }
}