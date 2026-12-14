#include <stdio.h>

int main()
{
    //打印三行五列的星号


    //思路：先打一行，循环进行三遍
    
    //先打行
    for(int i=1;i<=3;i++)
    {
        //定义列
        for (int j=1;j<=5;j++)
        {
            printf("*");
        }
        //打完一行就换行
        printf("\n");
    }

    return 0;
}