#include <stdio.h>
#include <stdlib.h>

int main()
{
    //初始值（种子）
    srand(1);

    //获取随机数

    for(int i=1;i<=5;i++)
    {int r=rand();

    printf("%d\n",r);
    }

    return 0;
}