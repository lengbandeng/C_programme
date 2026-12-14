#include <stdio.h>

int* method();

int main()
{
    //d调用method函数，返回a的地址
    int *p = method();
    
    printf("%d\n", *p);//10
    return 0;
}

int* method()
{
    static int a = 10;//static变量，函数执行完毕后，变量值不会消失
    return &a;
}