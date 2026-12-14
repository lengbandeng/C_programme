#include <stdio.h>

int main()
{
    //打印九九乘法表

    //延用02.的思路

    //外循环决定打印几行
    for(int i=1;i<=9;i++)
    {
        for(int j=1;j<=i;j++)//内循环打印列
        {
            printf("%d*%d=%d\t",j,i,i*j);
        }
        //换行
        printf("\n");
    }
    
    return 0;
}