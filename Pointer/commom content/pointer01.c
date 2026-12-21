#include <stdio.h>

void swap(int* p1,int* p2);

int main()
{
    //调换变量的值
    int a=10;
    int b=20;
    printf("调用前：a=%d,b=%d\n",a,b);

    //调用函数
    swap(&a,&b);
    printf("调用后：a=%d,b=%d\n",a,b);

    return 0;

}

void swap(int* p1,int* p2)
{
    int temp=*p1;
    *p1=*p2;
    *p2=temp;

}