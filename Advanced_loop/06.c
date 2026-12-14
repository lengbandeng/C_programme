#include <stdio.h>

int main()
{
    //找出1-1000内每个位数之和为15的整数

    printf("符合要求的数有：\n");

    //先取出数值
    for(int i=1;i<=1000;i++)
    {
        //取出位数
        int ge = i % 10 ;
        int shi=i / 10 %10;
        int bai=i /100;
        
        if(ge +shi + bai ==15)
        {
            printf("%d\n",i);
        }
    }

    return 0;
}