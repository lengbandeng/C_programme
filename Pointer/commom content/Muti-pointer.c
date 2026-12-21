#include <stdio.h>

int main()
{
    //二级指针

    int a=10;
    int b=20;

    int *p=&a;

    int** pp =&p;

    //利用二级指针修改一级指针的地址
    *pp =&b;
    
    printf("%p\n",&a);
    printf("%p\n",&b);
    printf("%p\n",p);

    //获取变量的数据
    printf("%d\n",**pp);

    return 0;
}