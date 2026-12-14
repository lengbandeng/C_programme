#include <stdio.h>

int *method();

int main()
{
    //野指针
    int a=10;
    int *p=&a;
    printf("%p\n",p);
    printf("%d\n",*p);

    int *p1=p+10;
    printf("%p\n",p1);
    printf("%d\n",*p1);//指向了未知的地址和数值

    //悬空指针
    int *p2= method();//num被释放消失了

    printf("添加数据来使得数据被释放\n");
    printf("%p\n",p2);
    printf("%d\n",*p2);//同样未知的位置与数值

    return 0;

    
    /*不要使用野指针和悬空指针！！！*/
}

int *method()
{
    int num=10;
    int *p=&num;
    return p;
}