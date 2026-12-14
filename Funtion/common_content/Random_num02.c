#include <stdio.h>
#include <stdlib.h>
#include <time.h>

//改进随机数的弊端


int main()
{
    //用变化的数据（时间）当种子
    srand(time(NULL));

    //默认随机数范围 0-32767
    /*
    限定随机数范围
    1.右端+1-左端
    2.取余+左端
    */

    for(int i=1;i<=5;i++)//i表示生成次数
    {int r=rand()%17 +7;//生成7-23的随机数
        /*
        23+1=24
        24-7=17
        %17+7
        */

    printf("%d\n",r);
    }

    return 0;
}