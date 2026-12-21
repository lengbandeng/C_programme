#include <stdio.h>

int main()
{
    //指针运算

    //指针加(减)法：指针往后(前)移动N个步长，步长与数据类型有关
    int a=10;
    int *p=&a;
    printf("%p\n",p);
    printf("%p\n",p+1);
    printf("%p\n",p+2);

    return 0;
    
}