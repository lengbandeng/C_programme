#include <stdio.h>
void f(int times)
{
    //自定义打印次数输出内容
    for (int i=1;i<=times;i++)
    {
        printf("这期神了\n");
    }
}

int main()
{
    f(5);//打印五次

    return 0;
}