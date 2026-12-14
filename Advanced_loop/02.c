#include <stdio.h>

int main()
{
    /*打印五行五列的递变型星号
    
    *
    **
    ***
    ****
    *****
    
    */

    //定义递变循环

    for(int i=1;i<=5;i++)
    {
        for(int j=1;j<=i;j++)//打印个数随着i递变
        {
            printf("* ");
        }
        //换行
        printf("\n");
    }
    
    return 0;
}