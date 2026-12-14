#include <stdio.h>

int main()
{
    //求1-100的偶数和

    //定义累加变量
    int sum=0;

    //取出1-100的所有数

    for (int i=1;i<=100;i++)
    {
        //确保取出的是偶数
        if (i%2==0)
        {
            //如果是偶数，就累加
            sum=sum+i;
        }
        //如果是奇数，则不用操作
    }
    printf("最终求和结果:%d",sum);
    return 0;
}

/* 优化版方案：直接取偶数，不判断

#include <stdio.h>

int main()
{
    int sum = 0;
    // 直接从2开始，每次加2，只取偶数
    for (int i = 2; i <= 100; i += 2) 
    {
        sum += i;
    }
    printf("最终求和结果:%d\n", sum);
    return 0;
}


*/