//typedef 类型重命名

#include <stdio.h>

typedef unsigned int unit;//起别名
typedef int* pint;
int main()
{
    unit num=1;//等价与unsigned int
    int *px,py;//px是指针，但py是整型
    pint p1,p2;//p1,p2都是指针
    return 0;
}